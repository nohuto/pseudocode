/*
 * XREFs of NtfsCorruptLogPeekRecord @ 0x1C01A5278
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0120024 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01A5BA0 (NtfsCorruptLogReadRecord.c)
 */

__int64 __fastcall NtfsCorruptLogPeekRecord(
        __int64 a1,
        __int64 a2,
        UCHAR *a3,
        int a4,
        __int64 a5,
        unsigned __int64 *a6)
{
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct _ERESOURCE *v14; // r12
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r11
  int v20; // eax
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rcx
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4396398LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v29 = v11;
  v12 = 6712LL;
  if ( a2 != *(_QWORD *)(v11 + 168) )
    v12 = 6784LL;
  v13 = v11 + v12;
  v14 = (struct _ERESOURCE *)(v11 + 6448);
  ExAcquireResourceSharedLite((PERESOURCE)(v11 + 6448), 1u);
  v27 = 1;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
  v26 = 1;
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4396426LL);
    Record = -1073741202;
    goto LABEL_41;
  }
  v15 = *a6;
  if ( !*a6 )
  {
    v15 = *(_QWORD *)(v13 + 40);
    *a6 = v15;
  }
  if ( v15 == -1LL || (v16 = HIWORD(v15), v15 == *(_QWORD *)(v13 + 56)) || !*(_DWORD *)(v13 + 32) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483674LL, 4396454LL);
    Record = -2147483622;
    goto LABEL_41;
  }
  v17 = *(unsigned __int16 *)(v13 + 46);
  if ( HIWORD(v15) >= (unsigned __int16)v17 )
    v18 = v16 - v17;
  else
    v18 = *(unsigned __int16 *)(v13 + 46) - v16;
  v19 = (unsigned int)(*(_DWORD *)(v13 + 4) + 5);
  v20 = 0;
  if ( v18 <= v19 )
    LOBYTE(v20) = (unsigned __int16)v16 < (unsigned __int16)v17;
  else
    LOBYTE(v20) = (unsigned __int16)v16 > (unsigned __int16)v17;
  if ( !v20 )
  {
    if ( (_WORD)v16 != (_WORD)v17
      || (v16 = HIWORD(*a6), (*a6 & 0xFFFFFFFFFFFFLL) >= (*(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFFFuLL)) )
    {
      v21 = *(unsigned __int16 *)(v13 + 54);
      v22 = (unsigned __int16)v21 >= (unsigned __int16)v16 ? v21 - (unsigned __int16)v16 : (unsigned __int16)v16 - v21;
      LODWORD(v23) = v22 <= v19
                   ? (unsigned __int16)v21 < (unsigned __int16)v16
                   : (unsigned __int16)v21 > (unsigned __int16)v16;
      if ( !(_DWORD)v23 )
      {
        if ( (_WORD)v21 != (_WORD)v16
          || (v23 = *(_QWORD *)(v13 + 48) & 0xFFFFFFFFFFFFLL, v23 >= (*a6 & 0xFFFFFFFFFFFFLL)) )
        {
          LODWORD(Size) = a4;
          Record = NtfsCorruptLogReadRecord(v23, a2, v13, *a6, a3, Size, a5, (__int64)a6);
LABEL_41:
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
          ExReleaseResourceLite(v14);
          if ( NtfsStatusDebugFlags && Record )
            NtfsStatusTraceAndDebugInternal(0LL, Record, 4396508LL);
          return Record;
        }
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4396470LL);
  local_unwind_0();
  return 3221226021LL;
}
