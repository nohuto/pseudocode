/*
 * XREFs of NtfsGetObjectId @ 0x1C014C3CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C0101B6C (NtfsGetObjectIdInternal.c)
 */

__int64 __fastcall NtfsGetObjectId(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  _OWORD *v6; // rax
  int ObjectIdInternal; // eax
  unsigned int v8; // edi
  bool v9; // sf
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v5 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v2 + 48),
                       (__int64)&v14,
                       &v16,
                       (__int64)&v13,
                       (__int64)&v15,
                       1)
     - 2 > 1 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474522LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v11 = 3474523LL;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v11);
    return v8;
  }
  if ( !*(_QWORD *)(v14 + 160) )
  {
    v8 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474533LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v11 = 3474534LL;
    goto LABEL_44;
  }
  if ( v15 && (*(_DWORD *)(v15 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474545LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v11 = 3474546LL;
    goto LABEL_44;
  }
  v6 = (_OWORD *)*((_QWORD *)a2 + 3);
  if ( !v6 )
  {
    v12 = *((_QWORD *)a2 + 1);
    if ( !v12 )
    {
      v8 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3474570LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 3474571LL;
        goto LABEL_44;
      }
      return v8;
    }
    v6 = (*(_BYTE *)(v12 + 10) & 5) != 0
       ? *(_OWORD **)(v12 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v6 )
    {
      v8 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 3474564LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v11 = 3474565LL;
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v2 + 8) >= 0x40u )
  {
    ObjectIdInternal = NtfsGetObjectIdInternal(a1, v16, 1, v6);
    v8 = ObjectIdInternal;
    if ( ObjectIdInternal >= 0 )
      *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) = 64LL;
    if ( NtfsStatusDebugFlags )
    {
      v9 = ObjectIdInternal < 0;
      if ( !ObjectIdInternal )
        goto LABEL_11;
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)ObjectIdInternal, 3474600LL);
    }
    v9 = (v8 & 0x80000000) != 0;
LABEL_11:
    LOBYTE(v5) = !v9;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, 1u, v5);
    return v8;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474580LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 3474581LL;
    goto LABEL_44;
  }
  return v8;
}
