/*
 * XREFs of PciFpbPdoGetCurrentResourceList @ 0x1C0064460
 * Callers:
 *     <none>
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x1C00202E4 (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x1C002038C (PciFpbGetNextMemoryRange.c)
 *     PciAllocateCmResourceList @ 0x1C0069A44 (PciAllocateCmResourceList.c)
 */

__int64 __fastcall PciFpbPdoGetCurrentResourceList(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3,
        PVOID *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  _QWORD *v7; // rbp
  char v8; // r14
  unsigned int i; // ebx
  unsigned int v10; // r11d
  _DWORD *CmResourceList; // rbx
  unsigned int v12; // esi
  unsigned int j; // edx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // r15d
  unsigned int v18; // edi
  __int64 v19; // r11
  NTSTATUS v20; // r12d
  __int64 *v21; // rbp
  _QWORD *v22; // [rsp+20h] [rbp-58h]
  char v24; // [rsp+88h] [rbp+10h]
  __int64 *v26; // [rsp+98h] [rbp+20h] BYREF

  v26 = 0LL;
  v7 = a1;
  v8 = 0;
  v24 = 0;
  for ( i = 0; i < 2; ++i )
  {
    PciFpbGetFirstMemoryRange((_QWORD *)((char *)v7 + (i != 0 ? 0x38 : 0) + 128), &v26);
    while ( v26 )
      PciFpbGetNextMemoryRange((__int64)v7 + (i != 0 ? 0x38 : 0) + 128, v26, &v26, 0);
  }
  CmResourceList = *a4;
  v12 = 0;
  if ( *a4 )
    v12 = *a3;
  if ( !v10 )
  {
    *a5 = CmResourceList;
    *a6 = 0;
    return 0LL;
  }
  if ( v12 < v10 )
  {
    v12 = v10;
    CmResourceList = (_DWORD *)PciAllocateCmResourceList(*v7, v10);
    if ( !CmResourceList )
      return 3221225626LL;
    v24 = 1;
    if ( *a4 )
      v8 = 1;
  }
  if ( CmResourceList )
  {
    for ( j = 0; j < CmResourceList[4]; CmResourceList[v16 + 9] = 0 )
    {
      v15 = j++;
      v16 = 5 * v15;
      *(_OWORD *)&CmResourceList[v16 + 5] = 0LL;
    }
    v17 = 0;
    v18 = 0;
    while ( 2 )
    {
      v22 = (_QWORD *)((char *)v7 + (v18 != 0 ? 184LL : 128LL));
      PciFpbGetFirstMemoryRange(v22, &v26);
      while ( 1 )
      {
        v21 = v26;
        if ( !v26 )
          break;
        v20 = RtlCmEncodeMemIoResource(
                (PCM_PARTIAL_RESOURCE_DESCRIPTOR)&CmResourceList[5 * v17 + 5],
                3u,
                v19 + v26[4] - v26[3],
                v26[3]);
        if ( v20 < 0 && v24 )
        {
          ExFreePoolWithTag(CmResourceList, 0x42696350u);
          return (unsigned int)v20;
        }
        ++v17;
        PciFpbGetNextMemoryRange((__int64)v22, v21, &v26, 0);
      }
      v18 += v19;
      if ( v18 < 2 )
      {
        v7 = a1;
        continue;
      }
      break;
    }
    *a6 = v17;
    *a5 = CmResourceList;
    *a3 = v12;
    if ( v8 )
      ExFreePoolWithTag(*a4, 0x42696350u);
    return 0LL;
  }
  return 3221225626LL;
}
