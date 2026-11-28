/*
 * XREFs of NtfsGetObjectId @ 0x1C015CE8C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsGetObjectIdInternal @ 0x1C0142B40 (NtfsGetObjectIdInternal.c)
 */

__int64 __fastcall NtfsGetObjectId(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v3; // ebx
  __int64 v5; // rdx
  __int64 v7; // r9
  _OWORD *v8; // rax
  int ObjectIdInternal; // eax
  __int64 v10; // r9
  unsigned int v11; // edi
  bool v12; // sf
  __int64 v14; // r8
  __int64 v15; // rcx
  _QWORD v16[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  v2 = a2[23];
  v3 = 0;
  v17 = 0LL;
  v5 = *(_QWORD *)(v2 + 48);
  v19 = 0LL;
  v16[0] = 0LL;
  v18 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject((int)a1, v5, (__int64)&v17, &v19, (__int64)v16, (__int64)&v18, 1) - 2 > 1 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 3474523LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v14 = 3474524LL;
LABEL_51:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v14);
    return v11;
  }
  if ( !*(_QWORD *)(v17 + 160) )
  {
    v11 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226140LL, 3474534LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, -1073741156, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v14 = 3474535LL;
    goto LABEL_51;
  }
  if ( v18 && (*(_DWORD *)(v18 + 4) & 0x2000) != 0 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 3474546LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v14 = 3474547LL;
    goto LABEL_51;
  }
  v8 = (_OWORD *)a2[3];
  if ( !v8 )
  {
    v15 = a2[1];
    if ( !v15 )
    {
      v11 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225704LL, 3474571LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, -1073741592, v7, 0);
      if ( NtfsStatusDebugFlags )
      {
        v14 = 3474572LL;
        goto LABEL_51;
      }
      return v11;
    }
    v8 = (*(_BYTE *)(v15 + 10) & 5) != 0
       ? *(_OWORD **)(v15 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v8 )
    {
      v11 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225626LL, 3474565LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, -1073741670, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v14 = 3474566LL;
      goto LABEL_51;
    }
  }
  if ( *(_DWORD *)(v2 + 8) >= 0x40u )
  {
    ObjectIdInternal = NtfsGetObjectIdInternal(a1, v19, 1, v8);
    v11 = ObjectIdInternal;
    if ( ObjectIdInternal >= 0 )
      *(_QWORD *)(a1[13] + 56LL) = 64LL;
    if ( NtfsStatusDebugFlags && ObjectIdInternal != 294 )
    {
      v12 = ObjectIdInternal < 0;
      if ( !ObjectIdInternal )
      {
LABEL_20:
        LOBYTE(v3) = !v12;
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, v11, v10, v3);
        return v11;
      }
      if ( (unsigned int)(ObjectIdInternal - 298) > 1
        && (unsigned int)ObjectIdInternal < 0xFFFFFFED
        && ObjectIdInternal != -1073741608
        && ObjectIdInternal != -1073741802
        && (unsigned int)(ObjectIdInternal + 2147483643) > 1
        && ObjectIdInternal != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)ObjectIdInternal, 3474601LL);
      }
    }
    v12 = (v11 & 0x80000000) != 0;
    goto LABEL_20;
  }
  v11 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 3474581LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)a2, -1073741811, v7, 0);
  if ( NtfsStatusDebugFlags )
  {
    v14 = 3474582LL;
    goto LABEL_51;
  }
  return v11;
}
