/*
 * XREFs of NetioEnumerateAddress @ 0x1C01A058C
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C0084E30 (WfpIpAddressChangeCallback.c)
 *     IPsecStartOffloadWorker @ 0x1C0174850 (IPsecStartOffloadWorker.c)
 * Callees:
 *     FillAddressEntry @ 0x1C0084E6C (FillAddressEntry.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     GetModuleIdFromFamily @ 0x1C019FBF0 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall NetioEnumerateAddress(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int16 *v5; // r12
  unsigned int v6; // r15d
  __int16 *v7; // rax
  __int64 *v8; // r13
  __int64 v9; // r14
  __int16 v10; // cx
  int v11; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  int Table; // eax
  unsigned int v18; // ebx
  unsigned __int64 v19; // rcx
  unsigned int v20; // eax
  size_t v21; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v23; // rdi
  unsigned int *v24; // r15
  __int64 v25; // rbx
  int v26; // r13d
  int v27; // esi
  unsigned int v28; // r14d
  __int64 v30; // [rsp+78h] [rbp-29h] BYREF
  __int64 v31; // [rsp+80h] [rbp-21h]
  __int128 v32; // [rsp+88h] [rbp-19h]
  __int128 v33; // [rsp+98h] [rbp-9h]
  __int128 v34; // [rsp+A8h] [rbp+7h] BYREF
  _OWORD v35[4]; // [rsp+B8h] [rbp+17h]
  int v36; // [rsp+110h] [rbp+6Fh]

  v4 = 0LL;
  v30 = 0LL;
  v35[0] = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  if ( !a4 )
    return 3221225485LL;
  v5 = FamilyTable;
  v6 = 0;
  v7 = FamilyTable;
  v8 = &v30;
  v31 = (__int64)FamilyTable;
  v9 = 2LL;
  do
  {
    v10 = *v7;
    if ( FamilyTable[1 - v6] )
    {
      v11 = 16;
      if ( v10 != 2 )
        v11 = 24;
      ModuleIdFromFamily = GetModuleIdFromFamily(v10);
      Table = NsiAllocateAndGetTable(
                1LL,
                ModuleIdFromFamily,
                10LL,
                v14,
                v11,
                (char *)&v35[-1] + 8 * v6,
                28,
                v16,
                8,
                v15,
                8,
                v13,
                0);
      v18 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
          goto LABEL_25;
        *(_DWORD *)v8 = 0;
      }
    }
    ++v6;
    v7 = (__int16 *)(v31 + 2);
    v8 = (__int64 *)((char *)v8 + 4);
    v31 += 2LL;
  }
  while ( v6 < 2 );
  v19 = 80LL * (unsigned int)(v30 + HIDWORD(v30));
  if ( v19 > 0xFFFFFFFF || (v20 = v19 + 12, (unsigned int)(v19 + 12) < 0xC) )
  {
    v18 = 534;
    goto LABEL_25;
  }
  v21 = v20;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v20, 0x70614C4Eu);
  v23 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v18 = -1073741801;
    do
    {
LABEL_25:
      NsiFreeTable(
        *(_QWORD *)((char *)v35 + v4),
        *(_QWORD *)((char *)&v35[-1] + v4),
        *(_QWORD *)((char *)&v33 + v4),
        *(_QWORD *)((char *)&v32 + v4));
      v4 += 8LL;
      --v9;
    }
    while ( v9 );
    return v18;
  }
  memset(PoolWithTag, 0, v21);
  v36 = 0;
  v24 = (unsigned int *)&v30;
  v25 = 0LL;
  v31 = 2LL;
  do
  {
    v26 = 16;
    if ( *v5 != 2 )
      v26 = 24;
    if ( *v24 )
    {
      v27 = v36;
      v28 = 0;
      do
      {
        FillAddressEntry(
          *v5,
          0,
          (__int64)v23 + (unsigned int)(80 * v27++) + 8,
          *(_QWORD *)((char *)v35 + v25) + v28 * v26,
          *(_QWORD *)((char *)&v35[-1] + v25) + 28 * v28,
          (int *)(8 * v28 + *(_QWORD *)((char *)&v33 + v25)),
          (_DWORD *)(8 * v28 + *(_QWORD *)((char *)&v32 + v25)));
        ++v28;
      }
      while ( v28 < *v24 );
      v36 = v27;
    }
    NsiFreeTable(
      *(_QWORD *)((char *)v35 + v25),
      *(_QWORD *)((char *)&v35[-1] + v25),
      *(_QWORD *)((char *)&v33 + v25),
      *(_QWORD *)((char *)&v32 + v25));
    ++v5;
    ++v24;
    v25 += 8LL;
    --v31;
  }
  while ( v31 );
  *v23 = v36;
  *a4 = v23;
  return 0LL;
}
