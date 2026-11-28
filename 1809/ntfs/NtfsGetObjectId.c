/*
 * XREFs of NtfsGetObjectId @ 0x1C012F454
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EF7D8 (NtfsGetObjectIdInternal.c)
 */

__int64 __fastcall NtfsGetObjectId(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  __int64 v5; // r9
  int v6; // ebx
  _OWORD *v7; // rax
  int ObjectIdInternal; // eax
  __int64 v9; // r9
  unsigned int v10; // edi
  bool v11; // sf
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v6 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v2 + 48),
                       (__int64)&v16,
                       &v18,
                       (__int64)&v15,
                       (__int64)&v17,
                       1)
     - 2 > 1 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474522LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v13 = 3474523LL;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v13);
    return v10;
  }
  if ( !*(_QWORD *)(v16 + 160) )
  {
    v10 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474533LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v13 = 3474534LL;
    goto LABEL_44;
  }
  if ( v17 && (*(_DWORD *)(v17 + 4) & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474545LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v13 = 3474546LL;
    goto LABEL_44;
  }
  v7 = (_OWORD *)*((_QWORD *)a2 + 3);
  if ( !v7 )
  {
    v14 = *((_QWORD *)a2 + 1);
    if ( !v14 )
    {
      v10 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3474570LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3474571LL;
        goto LABEL_44;
      }
      return v10;
    }
    v7 = (*(_BYTE *)(v14 + 10) & 5) != 0
       ? *(_OWORD **)(v14 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v7 )
    {
      v10 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 3474564LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v13 = 3474565LL;
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v2 + 8) >= 0x40u )
  {
    ObjectIdInternal = NtfsGetObjectIdInternal(a1, v18, 1, v7);
    v10 = ObjectIdInternal;
    if ( ObjectIdInternal >= 0 )
      *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = 64LL;
    if ( NtfsStatusDebugFlags )
    {
      v11 = ObjectIdInternal < 0;
      if ( !ObjectIdInternal )
        goto LABEL_11;
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)ObjectIdInternal, 3474600LL);
    }
    v11 = (v10 & 0x80000000) != 0;
LABEL_11:
    LOBYTE(v6) = !v11;
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v10, v9, v6);
    return v10;
  }
  v10 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474580LL);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 3474581LL;
    goto LABEL_44;
  }
  return v10;
}
