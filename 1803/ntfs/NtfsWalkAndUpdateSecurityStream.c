/*
 * XREFs of NtfsWalkAndUpdateSecurityStream @ 0x1C01E7574
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1C01E6354 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsHashSecurityDescriptor @ 0x1C0047E2C (NtfsHashSecurityDescriptor.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00550D0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsMapStream @ 0x1C00B6FE8 (NtfsMapStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C01E7330 (NtfsUpdateSecurityIndexes.c)
 */

__int64 __fastcall NtfsWalkAndUpdateSecurityStream(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // r13
  PVOID v6; // r8
  PVOID v7; // rcx
  char v8; // r12
  __int64 v9; // rax
  signed __int64 v10; // rdi
  __int64 v11; // r10
  signed __int64 v12; // rsi
  ULONG v13; // esi
  __int64 v14; // r15
  SIZE_T v15; // rcx
  unsigned int v16; // r14d
  __int64 v17; // r13
  unsigned int v18; // ecx
  _DWORD *v20; // r13
  __int64 v21; // r9
  __int64 v22; // [rsp+0h] [rbp-C8h] BYREF
  char v23; // [rsp+30h] [rbp-98h]
  int updated; // [rsp+34h] [rbp-94h]
  void *Source1; // [rsp+38h] [rbp-90h] BYREF
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  PVOID v27; // [rsp+48h] [rbp-80h] BYREF
  int v28; // [rsp+50h] [rbp-78h]
  signed __int64 i; // [rsp+58h] [rbp-70h]
  void *v30; // [rsp+60h] [rbp-68h]
  void *Source2; // [rsp+68h] [rbp-60h] BYREF
  ULONG NumChanges; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v33; // [rsp+74h] [rbp-54h]
  unsigned __int64 v34; // [rsp+78h] [rbp-50h]
  __int64 *v35; // [rsp+80h] [rbp-48h]
  __int64 v36; // [rsp+88h] [rbp-40h]
  ULONG v39; // [rsp+E0h] [rbp+18h]

  v35 = &v22;
  v4 = a2;
  v5 = (__int64)a1;
  updated = 0;
  Source1 = 0LL;
  Source2 = 0LL;
  v6 = 0LL;
  Bcb = 0LL;
  v7 = 0LL;
  v27 = 0LL;
  v34 = 0LL;
  v30 = *(void **)(a3 + 48);
  v8 = 0;
  v9 = *(_QWORD *)(a3 + 8);
  if ( *(_DWORD *)(v9 + 4) == 0x20000 )
  {
    v10 = *(_QWORD *)(v9 + 8);
    v34 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v10;
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 24LL) = 0LL;
    *(_DWORD *)(a3 + 24) = 32;
    v6 = Bcb;
    v7 = v27;
  }
  else
  {
    v10 = 0LL;
  }
  for ( i = v10; ; i = v10 )
  {
LABEL_5:
    v11 = *(_QWORD *)(v4 + 104);
    v12 = *(_QWORD *)(v11 + 32);
    if ( v10 >= v12 )
      goto LABEL_67;
    if ( v10 % 0x80000 < 0x40000 )
      break;
    v10 = (v10 & 0xFFFFFFFFFFFC0000uLL) + 0x40000;
  }
  if ( v12 - v10 > 0x80000 )
  {
    v13 = 0x40000 - v10 % 0x40000;
    v39 = v13;
    goto LABEL_12;
  }
  if ( v12 - v10 > 0x40000 )
  {
    v13 = v12 - v10 - 0x40000;
    v39 = v13;
LABEL_12:
    NtfsMapStream(v5, v11, (LARGE_INTEGER)v10, v13, &Bcb, &Source1);
    NtfsMapStream(v5, *(_QWORD *)(v4 + 104), (LARGE_INTEGER)(v10 + 0x40000), v13, &v27, &Source2);
    v14 = 0LL;
    v28 = 0;
    while ( 1 )
    {
      if ( (unsigned int)v14 >= v13 )
        goto LABEL_28;
      v36 = (unsigned int)v14;
      if ( v14 + 20 > (unsigned __int64)v13 )
        goto LABEL_28;
      v15 = *((unsigned int *)Source1 + 4);
      if ( !(_DWORD)v15 )
        goto LABEL_28;
      v16 = (v15 + 15) & 0xFFFFFFF0;
      if ( !*((_DWORD *)Source1 + 1) )
      {
        ++*(_QWORD *)(a3 + 80);
        goto LABEL_49;
      }
      if ( (unsigned int)v15 < 0x14 || (int)v15 + (int)v14 > v13 )
        goto LABEL_62;
      v17 = *((unsigned int *)Source1 + 4);
      if ( RtlCompareMemory(Source1, Source2, v15) != v17 )
      {
        v5 = (__int64)a1;
LABEL_62:
        v4 = a2;
        NtfsPostVcbIsCorrupt(
          v5,
          3221225888LL,
          (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL) + 8LL),
          *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL),
          0x20001F1D08LL);
        if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 || !*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225888LL, 2039063LL);
          local_unwind_0();
          return 3221225888LL;
        }
LABEL_29:
        v6 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v6 = 0LL;
          Bcb = 0LL;
        }
        v7 = v27;
        if ( v27 )
        {
          CcUnpinData(v27);
          v7 = 0LL;
          v27 = 0LL;
          v6 = Bcb;
        }
        v10 = (v10 & 0xFFFFFFFFFFFC0000uLL) + 0x80000;
        i = v10;
        goto LABEL_5;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) == 0x20000 )
      {
        v18 = v16 + *(_DWORD *)(a3 + 24);
        if ( v18 > *(_DWORD *)(a3 + 4) )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
          {
            *(_DWORD *)(a3 + 24) = v18;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2038886LL);
            updated = -2147483643;
            v10 = i;
          }
          v8 = 1;
          v23 = 1;
          v5 = (__int64)a1;
LABEL_28:
          v4 = a2;
          goto LABEL_29;
        }
      }
      v33 = v17 - 20;
      if ( !SeValidSecurityDescriptor(v17 - 20, (char *)Source1 + 20) )
        break;
      if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 1 )
      {
        v5 = (__int64)a1;
        if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 )
          goto LABEL_49;
LABEL_43:
        memmove((void *)(*(_QWORD *)(a3 + 16) + *(unsigned int *)(a3 + 24)), Source1, *((unsigned int *)Source1 + 4));
        memset(
          (void *)(*(_QWORD *)(a3 + 16) + (unsigned int)(*(_DWORD *)(a3 + 24) + *((_DWORD *)Source1 + 4))),
          0,
          v16 - *((_DWORD *)Source1 + 4));
        *(_DWORD *)(a3 + 24) += v16;
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v10 + v16 + v36;
        ++*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 24LL) += v16;
        if ( v34 && *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) >= v34 )
        {
          v8 = 1;
          v23 = 1;
        }
        goto LABEL_49;
      }
      if ( *((_DWORD *)Source1 + 4) > *(_DWORD *)(a3 + 56)
        || (v20 = v30,
            memmove(v30, Source1, *((unsigned int *)Source1 + 4)),
            updated = RtlReplaceSidInSd(v20 + 5, *(PSID *)(a3 + 32), *(PSID *)(a3 + 40), &NumChanges),
            updated < 0) )
      {
        ++*(_QWORD *)(a3 + 72);
LABEL_48:
        v5 = (__int64)a1;
        goto LABEL_49;
      }
      if ( !NumChanges )
        goto LABEL_48;
      *v20 = NtfsHashSecurityDescriptor(v20 + 5, v33);
      v21 = (__int64)v20;
      v5 = (__int64)a1;
      updated = NtfsUpdateSecurityIndexes(a1, a2, (__int64)Source1, v21);
      if ( updated < 0 )
      {
LABEL_57:
        ++*(_QWORD *)(a3 + 72);
        goto LABEL_49;
      }
      NtOfsPutData((__int64)a1, *(_QWORD *)(a2 + 104), *((_QWORD *)v30 + 1), *((unsigned int *)v30 + 4), (__int64 *)v30);
      NtOfsPutData(
        (__int64)a1,
        *(_QWORD *)(a2 + 104),
        *((_QWORD *)v30 + 1) + 0x40000LL,
        *((unsigned int *)v30 + 4),
        (__int64 *)v30);
      ++*(_QWORD *)(a3 + 64);
      if ( *(_QWORD *)(a3 + 64) == 5 * (*(_QWORD *)(a3 + 64) / 5uLL) )
        NtfsCheckpointCurrentTransaction((__int64)a1);
LABEL_49:
      ++*(_QWORD *)(a3 + 88);
      if ( v8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          if ( updated )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)updated, 2039171LL);
        }
        local_unwind_0();
        return (unsigned int)updated;
      }
      v14 = v16 + (unsigned int)v14;
      v28 = v14;
      Source1 = (char *)Source1 + v16;
      Source2 = (char *)Source2 + v16;
      updated = 0;
    }
    v5 = (__int64)a1;
    NtfsPostVcbIsCorrupt(
      (__int64)a1,
      3221225593LL,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL),
      0x21001F1D24LL);
    if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 )
      goto LABEL_57;
    if ( *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
    {
      local_unwind_0();
      return 0LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225593LL, 2039101LL);
    updated = -1073741703;
    v8 = 1;
    v23 = 1;
    v10 = i;
    v13 = v39;
    LODWORD(v14) = v28;
    goto LABEL_43;
  }
LABEL_67:
  if ( v6 )
  {
    CcUnpinData(v6);
    Bcb = 0LL;
    v7 = v27;
  }
  if ( v7 )
  {
    CcUnpinData(v7);
    v27 = 0LL;
  }
  if ( NtfsStatusDebugFlags && updated )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)updated, 2039211LL);
  return (unsigned int)updated;
}
