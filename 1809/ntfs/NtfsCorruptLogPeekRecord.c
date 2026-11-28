/*
 * XREFs of NtfsCorruptLogPeekRecord @ 0x1C01C09A8
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C016D414 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01C131C (NtfsCorruptLogReadRecord.c)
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
  struct _ERESOURCE *v14; // r15
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r8
  __int64 v17; // r10
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rax
  BOOL v20; // eax
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v25; // [rsp+0h] [rbp-88h] BYREF
  size_t Size; // [rsp+28h] [rbp-60h]
  char v27; // [rsp+40h] [rbp-48h]
  char v28; // [rsp+41h] [rbp-47h]
  unsigned int Record; // [rsp+44h] [rbp-44h]
  __int64 v30; // [rsp+48h] [rbp-40h]
  __int64 *v31; // [rsp+50h] [rbp-38h]

  v31 = &v25;
  v28 = 0;
  v27 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4396453LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v30 = v11;
  v12 = 6992LL;
  if ( a2 != *(_QWORD *)(v11 + 168) )
    v12 = 7064LL;
  v13 = v11 + v12;
  v14 = (struct _ERESOURCE *)(v11 + 6728);
  ExAcquireResourceSharedLite((PERESOURCE)(v11 + 6728), 1u);
  v28 = 1;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
  v27 = 1;
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4396481LL);
    Record = -1073741202;
    goto LABEL_39;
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
      NtfsStatusTraceAndDebugInternal(0LL, 2147483674LL, 4396509LL);
    Record = -2147483622;
    goto LABEL_39;
  }
  v17 = *(unsigned __int16 *)(v13 + 46);
  v18 = (unsigned int)(*(_DWORD *)(v13 + 4) + 5);
  v19 = v17 - v16;
  if ( (unsigned __int16)v16 >= (unsigned __int16)v17 )
    v19 = v16 - v17;
  if ( v19 <= v18 )
    v20 = (unsigned __int16)v16 < (unsigned __int16)v17;
  else
    v20 = (unsigned __int16)v16 > (unsigned __int16)v17;
  if ( !v20 )
  {
    if ( (_WORD)v16 != (_WORD)v17
      || (v16 = HIWORD(*a6), (*a6 & 0xFFFFFFFFFFFFLL) >= (*(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFFFuLL)) )
    {
      v21 = *(unsigned __int16 *)(v13 + 54);
      LODWORD(v22) = *(unsigned __int16 *)(v13 + 54) - (unsigned __int16)v16;
      v23 = (unsigned __int16)v16 - v21;
      if ( (unsigned __int16)v21 >= (unsigned __int16)v16 )
        v23 = *(unsigned __int16 *)(v13 + 54) - (unsigned __int64)(unsigned __int16)v16;
      if ( !(v23 <= v18 ? (unsigned __int16)v21 < (unsigned __int16)v16 : (unsigned __int16)v21 > (unsigned __int16)v16) )
      {
        if ( (_WORD)v21 != (_WORD)v16
          || (v22 = *(_QWORD *)(v13 + 48) & 0xFFFFFFFFFFFFLL, v22 >= (*a6 & 0xFFFFFFFFFFFFLL)) )
        {
          LODWORD(Size) = a4;
          Record = NtfsCorruptLogReadRecord(v22, a2, v13, *a6, a3, Size, a5, (__int64)a6);
LABEL_39:
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
          ExReleaseResourceLite(v14);
          if ( NtfsStatusDebugFlags && Record )
            NtfsStatusTraceAndDebugInternal(0LL, Record, 4396563LL);
          return Record;
        }
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4396525LL);
  local_unwind_0();
  return 3221226021LL;
}
