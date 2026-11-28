/*
 * XREFs of NetioEnumerateAddress @ 0x1C00C5618
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C00B21B0 (WfpIpAddressChangeCallback.c)
 *     IPsecStartOffloadWorker @ 0x1C019B890 (IPsecStartOffloadWorker.c)
 * Callees:
 *     FillAddressEntry @ 0x1C00B0588 (FillAddressEntry.c)
 *     GetModuleIdFromFamily @ 0x1C00C5B70 (GetModuleIdFromFamily.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall NetioEnumerateAddress(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int16 *v5; // r12
  unsigned int v6; // r15d
  unsigned __int16 *v7; // rax
  __int64 *v8; // r13
  __int64 v9; // r14
  __int64 v10; // rcx
  int v11; // edi
  __int64 ModuleIdFromFamily; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  int Table; // eax
  unsigned int v18; // ebx
  unsigned __int64 v19; // rcx
  unsigned int v20; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v22; // rdi
  unsigned int *v23; // r15
  __int64 v24; // rbx
  int v25; // r13d
  int v27; // esi
  unsigned int v28; // r14d
  int v29; // [rsp+28h] [rbp-79h]
  __int64 v30; // [rsp+30h] [rbp-71h]
  int v31; // [rsp+38h] [rbp-69h]
  __int64 v32; // [rsp+40h] [rbp-61h]
  int v33; // [rsp+48h] [rbp-59h]
  __int64 v34; // [rsp+50h] [rbp-51h]
  int v35; // [rsp+58h] [rbp-49h]
  int v36; // [rsp+68h] [rbp-39h]
  __int64 v37; // [rsp+78h] [rbp-29h] BYREF
  __int64 v38; // [rsp+80h] [rbp-21h]
  __int128 v39; // [rsp+88h] [rbp-19h]
  __int128 v40; // [rsp+98h] [rbp-9h]
  __int128 v41; // [rsp+A8h] [rbp+7h] BYREF
  _OWORD v42[4]; // [rsp+B8h] [rbp+17h] BYREF
  int v43; // [rsp+110h] [rbp+6Fh]

  v4 = 0LL;
  v37 = 0LL;
  v42[0] = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  if ( !a4 )
    return 3221225485LL;
  v5 = FamilyTable;
  v6 = 0;
  v7 = FamilyTable;
  v8 = &v37;
  v38 = (__int64)FamilyTable;
  v9 = 2LL;
  do
  {
    v10 = *v7;
    if ( FamilyTable[1 - v6] )
    {
      v11 = 16;
      if ( (_WORD)v10 != 2 )
        v11 = 24;
      ModuleIdFromFamily = GetModuleIdFromFamily(v10, a2, (char *)&v37 + 4 * v6, (char *)v42 + 8 * v6);
      LOBYTE(v36) = 0;
      Table = NsiAllocateAndGetTable(
                1LL,
                ModuleIdFromFamily,
                10LL,
                v14,
                v11,
                (char *)&v42[-1] + 8 * v6,
                28,
                v16,
                8,
                v15,
                8,
                v13,
                v36);
      v18 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
          goto LABEL_25;
        *(_DWORD *)v8 = 0;
      }
    }
    ++v6;
    v7 = (unsigned __int16 *)(v38 + 2);
    v8 = (__int64 *)((char *)v8 + 4);
    v38 += 2LL;
  }
  while ( v6 < 2 );
  v19 = 80LL * (unsigned int)(v37 + HIDWORD(v37));
  if ( v19 > 0xFFFFFFFF || (unsigned int)(v19 + 12) < 0xC )
  {
    v18 = 534;
    goto LABEL_25;
  }
  v20 = v19 + 12;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v19 + 12), 0x70614C4Eu);
  v22 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v18 = -1073741801;
    do
    {
LABEL_25:
      NsiFreeTable(
        *(_QWORD *)((char *)v42 + v4),
        *(_QWORD *)((char *)&v42[-1] + v4),
        *(_QWORD *)((char *)&v40 + v4),
        *(_QWORD *)((char *)&v39 + v4),
        v29,
        v30,
        v31,
        v32,
        v33,
        v34,
        v35);
      v4 += 8LL;
      --v9;
    }
    while ( v9 );
    return v18;
  }
  memset(PoolWithTag, 0, v20);
  v43 = 0;
  v23 = (unsigned int *)&v37;
  v24 = 0LL;
  v38 = 2LL;
  do
  {
    v25 = 16;
    if ( *v5 != 2 )
      v25 = 24;
    if ( *v23 )
    {
      v27 = v43;
      v28 = 0;
      do
      {
        FillAddressEntry(
          *v5,
          0,
          (__int64)v22 + (unsigned int)(80 * v27++) + 8,
          *(_QWORD *)((char *)v42 + v24) + v28 * v25,
          *(_QWORD *)((char *)&v42[-1] + v24) + 28 * v28,
          (int *)(8 * v28 + *(_QWORD *)((char *)&v40 + v24)),
          (_DWORD *)(8 * v28 + *(_QWORD *)((char *)&v39 + v24)));
        ++v28;
      }
      while ( v28 < *v23 );
      v43 = v27;
    }
    NsiFreeTable(
      *(_QWORD *)((char *)v42 + v24),
      *(_QWORD *)((char *)&v42[-1] + v24),
      *(_QWORD *)((char *)&v40 + v24),
      *(_QWORD *)((char *)&v39 + v24),
      v29,
      v30,
      v31,
      v32,
      v33,
      v34,
      v35);
    ++v5;
    ++v23;
    v24 += 8LL;
    --v38;
  }
  while ( v38 );
  *v22 = v43;
  *a4 = v22;
  return 0LL;
}
