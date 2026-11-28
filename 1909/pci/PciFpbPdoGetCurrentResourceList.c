/*
 * XREFs of PciFpbPdoGetCurrentResourceList @ 0x1C005C240
 * Callers:
 *     <none>
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x1C001AF00 (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x1C001AFA8 (PciFpbGetNextMemoryRange.c)
 *     PciAllocateCmResourceList @ 0x1C0060D3C (PciAllocateCmResourceList.c)
 */

__int64 __fastcall PciFpbPdoGetCurrentResourceList(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3,
        PVOID *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  bool v6; // r14
  unsigned int v8; // ebx
  _QWORD *v10; // rbp
  unsigned int v11; // r11d
  _DWORD *CmResourceList; // rbx
  unsigned int v13; // esi
  __int64 i; // rdx
  __int64 v16; // rcx
  int v17; // r15d
  int v18; // edi
  NTSTATUS v19; // r12d
  __int64 *v20; // rbp
  _QWORD *v21; // [rsp+20h] [rbp-58h]
  char v23; // [rsp+88h] [rbp+10h]
  __int64 *v25; // [rsp+98h] [rbp+20h] BYREF

  v6 = 0;
  v8 = 0;
  v23 = 0;
  v10 = a1;
  do
  {
    PciFpbGetFirstMemoryRange((_QWORD *)((char *)v10 + (v8 != 0 ? 0x38 : 0) + 128), &v25);
    while ( v25 )
      PciFpbGetNextMemoryRange((__int64)v10 + (v8 != 0 ? 0x38 : 0) + 128, v25, &v25, 0);
    ++v8;
  }
  while ( v8 < 2 );
  CmResourceList = *a4;
  v13 = 0;
  if ( *a4 )
    v13 = *a3;
  if ( !v11 )
  {
    *a5 = CmResourceList;
    *a6 = 0;
    return 0LL;
  }
  if ( v13 < v11 )
  {
    v13 = v11;
    CmResourceList = (_DWORD *)PciAllocateCmResourceList(*v10, v11);
    if ( !CmResourceList )
      return 3221225626LL;
    v6 = *a4 != 0LL;
    v23 = 1;
  }
  if ( CmResourceList )
  {
    for ( i = 0LL; (unsigned int)i < CmResourceList[4]; CmResourceList[v16 + 9] = 0 )
    {
      v16 = 5 * i;
      *(_QWORD *)&CmResourceList[v16 + 5] = 0LL;
      i = (unsigned int)(i + 1);
      *(_QWORD *)&CmResourceList[v16 + 7] = 0LL;
    }
    v17 = 0;
    v18 = 0;
    while ( 2 )
    {
      v21 = (_QWORD *)((char *)v10 + (v18 != 0 ? 184LL : 128LL));
      PciFpbGetFirstMemoryRange(v21, &v25);
      while ( 1 )
      {
        v20 = v25;
        if ( !v25 )
          break;
        v19 = RtlCmEncodeMemIoResource(
                (PCM_PARTIAL_RESOURCE_DESCRIPTOR)&CmResourceList[5 * v17 + 5],
                3u,
                v25[4] - v25[3] + 1,
                v25[3]);
        if ( v19 < 0 && v23 )
        {
          ExFreePoolWithTag(CmResourceList, 0x42696350u);
          return (unsigned int)v19;
        }
        ++v17;
        PciFpbGetNextMemoryRange((__int64)v21, v20, &v25, 0);
      }
      if ( (unsigned int)++v18 < 2 )
      {
        v10 = a1;
        continue;
      }
      break;
    }
    *a6 = v17;
    *a5 = CmResourceList;
    *a3 = v13;
    if ( v6 )
      ExFreePoolWithTag(*a4, 0x42696350u);
    return 0LL;
  }
  return 3221225626LL;
}
