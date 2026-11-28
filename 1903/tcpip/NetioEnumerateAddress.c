/*
 * XREFs of NetioEnumerateAddress @ 0x1C009E760
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C0092C70 (WfpIpAddressChangeCallback.c)
 *     IPsecStartOffloadWorker @ 0x1C019CFA0 (IPsecStartOffloadWorker.c)
 * Callees:
 *     FillAddressEntry @ 0x1C00912E8 (FillAddressEntry.c)
 *     GetModuleIdFromFamily @ 0x1C009ECA8 (GetModuleIdFromFamily.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall NetioEnumerateAddress(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int16 *v5; // r12
  unsigned int v6; // r15d
  unsigned __int16 *v7; // rax
  __int64 *v8; // r13
  __int64 v9; // r14
  __int64 ModuleIdFromFamily; // rax
  int Table; // eax
  unsigned int v12; // ebx
  unsigned __int64 v13; // rcx
  unsigned int v14; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v16; // rdi
  unsigned int *v17; // r15
  __int64 v18; // rbx
  int v19; // r13d
  int v21; // esi
  unsigned int v22; // r14d
  __int64 v23; // [rsp+78h] [rbp-29h] BYREF
  __int64 v24; // [rsp+80h] [rbp-21h]
  __int128 v25; // [rsp+88h] [rbp-19h]
  __int128 v26; // [rsp+98h] [rbp-9h]
  __int128 v27; // [rsp+A8h] [rbp+7h]
  _OWORD v28[4]; // [rsp+B8h] [rbp+17h] BYREF
  int v29; // [rsp+110h] [rbp+6Fh]

  v4 = 0LL;
  v23 = 0LL;
  v28[0] = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  if ( !a4 )
    return 3221225485LL;
  v5 = FamilyTable;
  v6 = 0;
  v7 = FamilyTable;
  v8 = &v23;
  v24 = (__int64)FamilyTable;
  v9 = 2LL;
  do
  {
    if ( FamilyTable[1 - v6] )
    {
      ModuleIdFromFamily = GetModuleIdFromFamily(*v7, a2, (char *)&v23 + 4 * v6, (char *)v28 + 8 * v6);
      Table = NsiAllocateAndGetTable(1LL, ModuleIdFromFamily, 10LL);
      v12 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
          goto LABEL_22;
        *(_DWORD *)v8 = 0;
      }
    }
    ++v6;
    v7 = (unsigned __int16 *)(v24 + 2);
    v8 = (__int64 *)((char *)v8 + 4);
    v24 += 2LL;
  }
  while ( v6 < 2 );
  v13 = 80LL * (unsigned int)(v23 + HIDWORD(v23));
  if ( v13 > 0xFFFFFFFF )
  {
    v12 = 534;
    goto LABEL_22;
  }
  v14 = v13 + 12;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v13 + 12), 0x70614C4Eu);
  v16 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v12 = -1073741801;
    do
    {
LABEL_22:
      NsiFreeTable(
        *(_QWORD *)((char *)v28 + v4),
        *(_QWORD *)((char *)&v28[-1] + v4),
        *(_QWORD *)((char *)&v26 + v4),
        *(_QWORD *)((char *)&v25 + v4));
      v4 += 8LL;
      --v9;
    }
    while ( v9 );
    return v12;
  }
  memset(PoolWithTag, 0, v14);
  v29 = 0;
  v17 = (unsigned int *)&v23;
  v18 = 0LL;
  v24 = 2LL;
  do
  {
    v19 = 16;
    if ( *v5 != 2 )
      v19 = 24;
    if ( *v17 )
    {
      v21 = v29;
      v22 = 0;
      do
      {
        FillAddressEntry(
          *v5,
          0,
          (__int64)v16 + (unsigned int)(80 * v21++) + 8,
          *(_QWORD *)((char *)v28 + v18) + v22 * v19,
          *(_QWORD *)((char *)&v28[-1] + v18) + 28 * v22,
          (int *)(8 * v22 + *(_QWORD *)((char *)&v26 + v18)),
          (_DWORD *)(8 * v22 + *(_QWORD *)((char *)&v25 + v18)));
        ++v22;
      }
      while ( v22 < *v17 );
      v29 = v21;
    }
    NsiFreeTable(
      *(_QWORD *)((char *)v28 + v18),
      *(_QWORD *)((char *)&v28[-1] + v18),
      *(_QWORD *)((char *)&v26 + v18),
      *(_QWORD *)((char *)&v25 + v18));
    ++v5;
    ++v17;
    v18 += 8LL;
    --v24;
  }
  while ( v24 );
  *v16 = v29;
  *a4 = v16;
  return 0LL;
}
