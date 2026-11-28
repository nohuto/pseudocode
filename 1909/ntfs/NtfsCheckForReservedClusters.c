/*
 * XREFs of NtfsCheckForReservedClusters @ 0x1C00B1574
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C00133F0 (NtfsFlushStreamThroughCache.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsQueryAllocatedRanges @ 0x1C014B6C0 (NtfsQueryAllocatedRanges.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckForReservedClusters(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r10
  char result; // al
  char v5; // bl
  __int64 v7; // r14
  unsigned __int8 v8; // cl
  __int64 v9; // rsi
  __int64 v10; // r12
  __int64 v11; // r13
  struct _FAST_MUTEX *v12; // r15
  __int64 *v13; // rdi
  __int64 *v14; // rcx
  _WORD *v15; // r8
  ULONG v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // r12d
  unsigned int v19; // eax
  ULONG v20; // r8d
  int v21; // r15d
  ULONG v22; // ecx
  ULONG v23; // eax
  unsigned int v24; // eax
  __int64 v25; // r14
  __int64 v26; // rax
  ULONG NextForwardRunClear; // eax
  __int64 v28; // r9
  unsigned int v29; // ecx
  int v30; // eax
  __int64 v31; // r14
  __int64 v32; // rax
  __int64 v33; // [rsp+20h] [rbp-20h]
  int v34; // [rsp+28h] [rbp-18h]
  _RTL_BITMAP BitMapHeader; // [rsp+30h] [rbp-10h] BYREF
  ULONG StartingRunIndex; // [rsp+80h] [rbp+40h] BYREF
  __int64 *v37; // [rsp+90h] [rbp+50h]
  int v38; // [rsp+98h] [rbp+58h]

  v37 = a3;
  v3 = *(_QWORD *)(a1 + 176);
  result = 0;
  v5 = 0;
  v33 = v3;
  v7 = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  if ( !*(_QWORD *)(a1 + 576) || !*(_QWORD *)(a1 + 544) )
    return result;
  v8 = *(_BYTE *)(a1 + 446);
  v38 = v8;
  v9 = a2 >> (v8 + 13);
  StartingRunIndex = (a2 >> v8) & 0x1FFF;
  v10 = ((*a3 + a2 - 1) >> v8) & 0x1FFF;
  v11 = (*a3 + a2 - 1) >> (v8 + 13);
  v12 = (struct _FAST_MUTEX *)(v3 + 712);
  v34 = v10;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v3 + 712));
  v13 = *(__int64 **)(a1 + 576);
  v14 = v13;
  if ( !*v13 )
  {
    v15 = v13 + 1;
    if ( (_DWORD)v9 )
    {
      v13 = 0LL;
      v15 = 0LL;
    }
LABEL_7:
    v16 = StartingRunIndex;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v24 = *((_DWORD *)v14 + 8);
    if ( v24 >= (unsigned int)v9 )
      break;
    v14 = (__int64 *)*v14;
    if ( v14 == v13 )
      goto LABEL_19;
  }
  if ( v24 > (unsigned int)v11 )
  {
LABEL_19:
    KeReleaseGuardedMutex(v12);
    return 0;
  }
  v15 = (_WORD *)v14 + 18;
  v13 = v14;
  if ( v24 == (_DWORD)v9 )
    goto LABEL_7;
  v16 = 0;
  v25 = (v24 - (unsigned int)v9) << 13;
  v26 = StartingRunIndex;
  StartingRunIndex = 0;
  v7 = v25 - v26;
  LODWORD(v9) = *((_DWORD *)v14 + 8);
LABEL_8:
  if ( !v13 )
    goto LABEL_19;
  while ( 1 )
  {
    v17 = v10;
    if ( (_DWORD)v9 != (_DWORD)v11 )
      v17 = 0x1FFF;
    v18 = v17 - v16 + 1;
    if ( *v15 )
    {
      v19 = *((_DWORD *)v13 + 4);
      v20 = v19 - 1;
      if ( v17 < v19 )
        v20 = v17;
      if ( v16 <= v20 )
      {
        v21 = v20 - v16 + 1;
        if ( _bittest64((const signed __int64 *)v13[3], v16) )
        {
          v22 = StartingRunIndex;
          v23 = StartingRunIndex;
        }
        else
        {
          RtlInitializeBitMap(&BitMapHeader, (PULONG)v13[3], v20 + 1);
          NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, StartingRunIndex, &StartingRunIndex);
          if ( NextForwardRunClear == v21 )
            goto LABEL_27;
          v22 = StartingRunIndex;
          v23 = StartingRunIndex + NextForwardRunClear;
        }
        if ( v23 != -1 )
        {
          v28 = v33;
          v5 = 1;
          *v37 = -*(_DWORD *)(v33 + 4748) & ((v7 + v23 - v22) << v38);
          goto LABEL_33;
        }
      }
    }
LABEL_27:
    v13 = (__int64 *)*v13;
    if ( !v13 )
      break;
    if ( (_DWORD)v9 == (_DWORD)v11 )
      break;
    v29 = *((_DWORD *)v13 + 8);
    if ( v29 <= (unsigned int)v9 || v29 > (unsigned int)v11 )
      break;
    StartingRunIndex = 0;
    v15 = (_WORD *)v13 + 18;
    v30 = (v29 - (_DWORD)v9) << 13;
    LODWORD(v9) = v29;
    v16 = 0;
    v31 = (unsigned int)(v30 - 0x2000) + v7;
    v32 = v18;
    LODWORD(v10) = v34;
    v7 = v32 + v31;
  }
  v28 = v33;
LABEL_33:
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v28 + 712));
  return v5;
}
