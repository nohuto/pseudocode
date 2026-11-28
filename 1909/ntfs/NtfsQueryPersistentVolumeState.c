/*
 * XREFs of NtfsQueryPersistentVolumeState @ 0x1C01F9944
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsGetVolumeInformation @ 0x1C017CA98 (NtfsGetVolumeInformation.c)
 */

__int64 __fastcall NtfsQueryPersistentVolumeState(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // edx
  __int64 v8; // rbx
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r14
  __int16 v13; // si
  __int16 v14; // ax
  __int64 v15; // [rsp+48h] [rbp-40h] BYREF
  __int64 v16; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v17[6]; // [rsp+58h] [rbp-30h] BYREF
  __int16 v18; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v19; // [rsp+A0h] [rbp+18h]
  __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  v18 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v20, v17, (__int64)&v16, (__int64)&v15, 0);
  v6 = *(_DWORD *)(v4 + 8);
  v7 = *(_DWORD *)(v4 + 16);
  v8 = *((_QWORD *)a2 + 3);
  if ( v5 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1205765LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1205766LL);
    return 3221225485LL;
  }
  if ( v7 < 0x10 || v6 < 0x10 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1205776LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1205777LL;
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v8 + 8) != 1 )
  {
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1205782LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1205783LL;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( (*(_WORD *)(v15 + 104) & 0x200) == 0 )
  {
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1205792LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1205793LL;
    goto LABEL_67;
  }
  v12 = v20;
  NtfsAcquireSharedVcb(a1, v20, 1);
  if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
  {
    if ( (*(_DWORD *)(v8 + 4) & 0x1D7F) != 0 )
    {
      v13 = *(_DWORD *)(v8 + 4);
      *(_QWORD *)v8 = 0LL;
      *(_QWORD *)(v8 + 8) = 0LL;
      NtfsGetVolumeInformation(a1, v12, 0LL, &v18);
      v14 = v18;
      if ( (v13 & 1) != 0 )
      {
        if ( (v18 & 0x80u) == 0 )
          *(_DWORD *)v8 &= ~1u;
        else
          *(_DWORD *)v8 |= 1u;
      }
      if ( (v13 & 2) != 0 )
      {
        if ( (v14 & 0x800) != 0 )
          *(_DWORD *)v8 |= 2u;
        else
          *(_DWORD *)v8 &= ~2u;
      }
      if ( (v13 & 0x10) != 0 )
      {
        if ( (v14 & 0x2000) != 0 )
          *(_DWORD *)v8 |= 0x10u;
        else
          *(_DWORD *)v8 &= ~0x10u;
      }
      if ( (v13 & 0x100) != 0 )
      {
        if ( (v14 & 0x400) != 0 )
          *(_DWORD *)v8 |= 0x100u;
        else
          *(_DWORD *)v8 &= ~0x100u;
      }
      if ( (v13 & 0x400) != 0 )
      {
        if ( (v14 & 0x4000) != 0 )
          *(_DWORD *)v8 |= 0x400u;
        else
          *(_DWORD *)v8 &= ~0x400u;
      }
      if ( (v13 & 0x800) != 0 )
      {
        if ( v14 >= 0 )
          *(_DWORD *)v8 &= ~0x800u;
        else
          *(_DWORD *)v8 |= 0x800u;
      }
      if ( (v13 & 0x1000) != 0 )
      {
        if ( (v14 & 1) != 0 )
          *(_DWORD *)v8 |= 0x1000u;
        else
          *(_DWORD *)v8 &= ~0x1000u;
      }
      *((_QWORD *)a2 + 7) = 16LL;
      v19 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1205820LL);
      v19 = -1073741811;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1205807LL);
    v19 = -1073741202;
  }
  ExReleaseResourceLite((PERESOURCE)(v20 + 2160));
  if ( NtfsStatusDebugFlags && v19 )
    NtfsStatusTraceAndDebugInternal(a1, v19, 1205935LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, v19, 1u, (v19 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v19 )
    NtfsStatusTraceAndDebugInternal(0LL, v19, 1205937LL);
  return v19;
}
