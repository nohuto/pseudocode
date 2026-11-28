/*
 * XREFs of NtfsGetObjectId @ 0x1C0112ABC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     NtfsGetObjectIdInternal @ 0x1C011B524 (NtfsGetObjectIdInternal.c)
 */

__int64 __fastcall NtfsGetObjectId(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v3; // ebx
  __int64 v5; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  PVOID v9; // rax
  int ObjectIdInternal; // eax
  __int64 v11; // r9
  unsigned int v12; // edi
  bool v13; // sf
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD v17[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF
  __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  v2 = a2[23];
  v3 = 0;
  v18 = 0LL;
  v5 = *(_QWORD *)(v2 + 48);
  v20 = 0LL;
  v17[0] = 0LL;
  v19 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(a1, v5, (__int64)&v18, &v20, (__int64)v17, (__int64)&v19, 1) - 2 > 1 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474523LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v15 = 3474524LL;
LABEL_51:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v15);
    return v12;
  }
  if ( !*(_QWORD *)(v18 + 160) )
  {
    v12 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474534LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741156, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v15 = 3474535LL;
    goto LABEL_51;
  }
  if ( v19 && (*(_DWORD *)(v19 + 4) & 0x2000) != 0 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474546LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v15 = 3474547LL;
    goto LABEL_51;
  }
  v9 = (PVOID)a2[3];
  if ( !v9 )
  {
    v16 = a2[1];
    if ( !v16 )
    {
      v12 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3474571LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, v8, 0);
      if ( NtfsStatusDebugFlags )
      {
        v15 = 3474572LL;
        goto LABEL_51;
      }
      return v12;
    }
    v9 = (*(_BYTE *)(v16 + 10) & 5) != 0
       ? *(PVOID *)(v16 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v9 )
    {
      v12 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 3474565LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v15 = 3474566LL;
      goto LABEL_51;
    }
  }
  if ( *(_DWORD *)(v2 + 8) >= 0x40u )
  {
    LOBYTE(v7) = 1;
    ObjectIdInternal = NtfsGetObjectIdInternal(a1, v20, v7, v9);
    v12 = ObjectIdInternal;
    if ( ObjectIdInternal >= 0 )
      *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) = 64LL;
    if ( NtfsStatusDebugFlags && ObjectIdInternal != 294 )
    {
      v13 = ObjectIdInternal < 0;
      if ( !ObjectIdInternal )
      {
LABEL_20:
        LOBYTE(v3) = !v13;
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v12, v11, v3);
        return v12;
      }
      if ( (unsigned int)(ObjectIdInternal - 298) > 1
        && (unsigned int)ObjectIdInternal < 0xFFFFFFED
        && ObjectIdInternal != -1073741608
        && ObjectIdInternal != -1073741802
        && (unsigned int)(ObjectIdInternal + 2147483643) > 1
        && ObjectIdInternal != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)ObjectIdInternal, 3474601LL);
      }
    }
    v13 = (v12 & 0x80000000) != 0;
    goto LABEL_20;
  }
  v12 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474581LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
  {
    v15 = 3474582LL;
    goto LABEL_51;
  }
  return v12;
}
