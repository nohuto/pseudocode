/*
 * XREFs of NtfsCommonDirectoryControl @ 0x1C00E2524
 * Callers:
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E2410 (NtfsFsdDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryDirectory @ 0x1C00DE960 (NtfsQueryDirectory.c)
 *     NtfsNotifyChangeDirectory @ 0x1C01597D4 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C0199204 (NtfsQueryViewIndex.c)
 */

__int64 __fastcall NtfsCommonDirectoryControl(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r11
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 FsContext; // r8
  int v9; // eax
  int v10; // ecx
  char v11; // al
  int v12; // eax
  unsigned int v14; // ebx
  __int64 v16; // r8

  v4 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v4 = *(_QWORD *)(v7 + 176);
    FsContext = *(_QWORD *)(v6 + 32);
    v9 = *(_DWORD *)(v4 + 4);
    if ( (v9 & 1) == 0 && (!FsContext || *(_BYTE *)(FsContext + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !FsContext )
    {
      v10 = 5;
      goto LABEL_6;
    }
    v10 = *(unsigned __int8 *)(FsContext + 88);
  }
  else
  {
    FsContext = 0LL;
    v10 = 1;
  }
  if ( v10 == 1 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 852273LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v16 = 852274LL;
    goto LABEL_54;
  }
LABEL_6:
  v11 = *(_BYTE *)(v5 + 1);
  if ( v11 != 1 )
  {
    if ( (unsigned __int8)(v11 - 2) > 1u )
    {
      v14 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 852374LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852375LL;
    }
    else if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
    {
      v14 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 852350LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852351LL;
    }
    else
    {
      if ( (v10 == 3 || v10 == 6) && (*(_DWORD *)(FsContext + 4) & 8) == 0 && (*(_DWORD *)(v6 + 80) & 0x4000) == 0 )
        return (unsigned int)NtfsNotifyChangeDirectory(a1, a2, v4, v7, (PVOID)FsContext);
      v14 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 852365LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852366LL;
    }
LABEL_54:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v16);
    return v14;
  }
  if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
  {
    v14 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 852312LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v16 = 852313LL;
    goto LABEL_54;
  }
  v12 = *(_DWORD *)(v7 + 496) & 4;
  if ( v10 == 6 )
  {
    if ( v12 )
      return (unsigned int)NtfsQueryViewIndex(a1, a2, v4, v7, FsContext);
  }
  else if ( v10 == 3 && !v12 )
  {
    return (unsigned int)NtfsQueryDirectory(a1, a2, v4, v7, (_QWORD *)FsContext);
  }
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 852332LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
  if ( NtfsStatusDebugFlags )
  {
    v16 = 852333LL;
    goto LABEL_54;
  }
  return v14;
}
