/*
 * XREFs of NtfsGetObjectId @ 0x1C011AEA4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C011B35C (NtfsGetObjectIdInternal.c)
 */

__int64 __fastcall NtfsGetObjectId(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ebx
  PVOID v8; // rax
  int ObjectIdInternal; // eax
  __int64 v10; // r9
  unsigned int v11; // edi
  bool v12; // sf
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  v2 = a2[23];
  v7 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v2 + 48),
                       (__int64)&v17,
                       &v19,
                       (__int64)&v16,
                       (__int64)&v18,
                       1)
     - 2 > 1 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474520LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v14 = 3474521LL;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v14);
    return v11;
  }
  if ( !*(_QWORD *)(v17 + 160) )
  {
    v11 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474531LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741156, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v14 = 3474532LL;
    goto LABEL_44;
  }
  if ( v18 && (*(_DWORD *)(v18 + 4) & 0x2000) != 0 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474543LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v14 = 3474544LL;
    goto LABEL_44;
  }
  v8 = (PVOID)a2[3];
  if ( !v8 )
  {
    v15 = a2[1];
    if ( !v15 )
    {
      v11 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3474568LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, v6, 0);
      if ( NtfsStatusDebugFlags )
      {
        v14 = 3474569LL;
        goto LABEL_44;
      }
      return v11;
    }
    v8 = (*(_BYTE *)(v15 + 10) & 5) != 0
       ? *(PVOID *)(v15 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v8 )
    {
      v11 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 3474562LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v14 = 3474563LL;
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v2 + 8) >= 0x40u )
  {
    LOBYTE(v5) = 1;
    ObjectIdInternal = NtfsGetObjectIdInternal(a1, v19, v5, v8);
    v11 = ObjectIdInternal;
    if ( ObjectIdInternal >= 0 )
      *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = 64LL;
    if ( NtfsStatusDebugFlags )
    {
      v12 = ObjectIdInternal < 0;
      if ( !ObjectIdInternal )
        goto LABEL_11;
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)ObjectIdInternal, 3474598LL);
    }
    v12 = (v11 & 0x80000000) != 0;
LABEL_11:
    LOBYTE(v7) = !v12;
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v11, v10, v7);
    return v11;
  }
  v11 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474578LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v14 = 3474579LL;
    goto LABEL_44;
  }
  return v11;
}
