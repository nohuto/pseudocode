/*
 * XREFs of NtfsCorruptLogPeekRecord @ 0x1C01D30D0
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0175384 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002FB4F (_local_unwind_0.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01D3A40 (NtfsCorruptLogReadRecord.c)
 */

__int64 __fastcall NtfsCorruptLogPeekRecord(__int64 a1, __int64 a2, UCHAR *a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct _ERESOURCE *v14; // r12
  __int64 v15; // rax
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // cx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r11
  int v20; // eax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r9
  int v23; // eax
  __int64 v24; // [rsp+0h] [rbp-88h] BYREF
  size_t Size; // [rsp+28h] [rbp-60h]
  char v26; // [rsp+40h] [rbp-48h]
  char v27; // [rsp+41h] [rbp-47h]
  unsigned int Record; // [rsp+44h] [rbp-44h]
  __int64 v29; // [rsp+48h] [rbp-40h]
  __int64 *v30; // [rsp+50h] [rbp-38h]

  v30 = &v24;
  v27 = 0;
  v26 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4396444LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v29 = v11;
  v12 = 6992LL;
  if ( a2 != *(_QWORD *)(v11 + 176) )
    v12 = 7064LL;
  v13 = v11 + v12;
  v14 = (struct _ERESOURCE *)(v11 + 6728);
  ExAcquireResourceSharedLite((PERESOURCE)(v11 + 6728), 1u);
  v27 = 1;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
  v26 = 1;
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4396472LL);
    Record = -1073741202;
    goto LABEL_41;
  }
  v15 = *(_QWORD *)a6;
  if ( !*(_QWORD *)a6 )
  {
    v15 = *(_QWORD *)(v13 + 40);
    *(_QWORD *)a6 = v15;
  }
  if ( v15 == -1 || v15 == *(_QWORD *)(v13 + 56) || !*(_DWORD *)(v13 + 32) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483674LL, 4396500LL);
    Record = -2147483622;
    goto LABEL_41;
  }
  v16 = *(_WORD *)(a6 + 6);
  v17 = *(_WORD *)(v13 + 46);
  if ( v16 >= v17 )
    v18 = v16 - (unsigned __int64)v17;
  else
    v18 = v17 - (unsigned __int64)v16;
  v19 = (unsigned int)(*(_DWORD *)(v13 + 4) + 5);
  v20 = 0;
  if ( v18 <= v19 )
    LOBYTE(v20) = v16 < v17;
  else
    LOBYTE(v20) = v16 > v17;
  if ( !v20 && (v16 != v17 || (*(_QWORD *)a6 & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFFFuLL)) )
  {
    LODWORD(v21) = *(unsigned __int16 *)(v13 + 54);
    v22 = (unsigned __int16)v21 >= v16
        ? (unsigned __int16)v21 - (unsigned __int64)v16
        : v16 - (unsigned __int64)(unsigned __int16)v21;
    v23 = 0;
    LOBYTE(v23) = v22 <= v19 ? (unsigned __int16)v21 < v16 : (unsigned __int16)v21 > v16;
    if ( !v23 )
    {
      if ( (_WORD)v21 != v16
        || (v21 = *(_QWORD *)(v13 + 48) & 0xFFFFFFFFFFFFLL, v21 >= (*(_QWORD *)a6 & 0xFFFFFFFFFFFFuLL)) )
      {
        LODWORD(Size) = a4;
        Record = NtfsCorruptLogReadRecord(v21, a2, v13, *(_QWORD *)a6, a3, Size, a5, a6);
LABEL_41:
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
        ExReleaseResourceLite(v14);
        if ( NtfsStatusDebugFlags && Record )
          NtfsStatusTraceAndDebugInternal(0LL, Record, 4396554LL);
        return Record;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4396516LL);
  local_unwind_0();
  return 3221226021LL;
}
