/*
 * XREFs of NtfsCorruptLogPeekRecord @ 0x1C01FC5E0
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C01618F0 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C0033C42 (_local_unwind_0.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01FD04C (NtfsCorruptLogReadRecord.c)
 */

__int64 __fastcall NtfsCorruptLogPeekRecord(__int64 a1, __int64 a2, UCHAR *a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct _ERESOURCE *v14; // r15
  __int64 v15; // rax
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rax
  BOOL v21; // eax
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned int v26; // ebx
  __int64 v27; // [rsp+0h] [rbp-88h] BYREF
  size_t Size; // [rsp+28h] [rbp-60h]
  char v29; // [rsp+40h] [rbp-48h]
  char v30; // [rsp+41h] [rbp-47h]
  unsigned int Record; // [rsp+44h] [rbp-44h]
  __int64 v32; // [rsp+48h] [rbp-40h]
  __int64 *v33; // [rsp+50h] [rbp-38h]

  v33 = &v27;
  v30 = 0;
  v29 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4396444LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v32 = v11;
  v12 = 7112LL;
  if ( a2 != *(_QWORD *)(v11 + 176) )
    v12 = 7184LL;
  v13 = v11 + v12;
  v14 = (struct _ERESOURCE *)(v11 + 6848);
  ExAcquireResourceSharedLite((PERESOURCE)(v11 + 6848), 1u);
  v30 = 1;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
  v29 = 1;
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4396472LL);
    Record = -1073741202;
    goto LABEL_39;
  }
  v15 = *(_QWORD *)a6;
  v16 = *(_QWORD *)a6;
  if ( !*(_QWORD *)a6 )
  {
    v15 = *(_QWORD *)(v13 + 40);
    *(_QWORD *)a6 = v15;
    v16 = v15;
  }
  if ( v15 == -1 || v15 == *(_QWORD *)(v13 + 56) || !*(_DWORD *)(v13 + 32) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483674LL, 4396500LL);
    Record = -2147483622;
    goto LABEL_39;
  }
  v17 = *(unsigned __int16 *)(a6 + 6);
  v18 = *(unsigned __int16 *)(v13 + 46);
  v19 = (unsigned int)(*(_DWORD *)(v13 + 4) + 5);
  v20 = v18 - v17;
  if ( (unsigned __int16)v17 >= (unsigned __int16)v18 )
    v20 = *(unsigned __int16 *)(a6 + 6) - v18;
  if ( v20 <= v19 )
    v21 = (unsigned __int16)v17 < (unsigned __int16)v18;
  else
    v21 = (unsigned __int16)v17 > (unsigned __int16)v18;
  if ( !v21 && ((_WORD)v17 != (_WORD)v18 || (v16 & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFFFuLL)) )
  {
    v22 = *(unsigned __int16 *)(v13 + 54);
    LODWORD(v23) = *(unsigned __int16 *)(v13 + 54) - (_DWORD)v17;
    v24 = v17 - v22;
    if ( (unsigned __int16)v22 >= (unsigned __int16)v17 )
      v24 = *(unsigned __int16 *)(v13 + 54) - v17;
    if ( !(v24 <= v19 ? (unsigned __int16)v22 < (unsigned __int16)v17 : (unsigned __int16)v22 > (unsigned __int16)v17) )
    {
      if ( (_WORD)v22 != (_WORD)v17
        || (v23 = *(_QWORD *)(v13 + 48) & 0xFFFFFFFFFFFFLL, v23 >= (v16 & 0xFFFFFFFFFFFFuLL)) )
      {
        LODWORD(Size) = a4;
        Record = NtfsCorruptLogReadRecord(v23, a2, v13, v16, a3, Size, a5, a6);
LABEL_39:
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
        ExReleaseResourceLite(v14);
        v26 = Record;
        if ( NtfsStatusDebugFlags
          && Record != 294
          && Record
          && Record - 298 > 1
          && Record < 0xFFFFFFED
          && Record != -1073741608
          && Record != -1073741802
          && Record + 2147483643 > 1
          && Record != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, Record, 4396554LL);
        }
        return v26;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4396516LL);
  local_unwind_0();
  return 3221226021LL;
}
