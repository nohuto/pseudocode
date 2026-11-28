/*
 * XREFs of NtfsCommonDirectoryControl @ 0x1C00BAEA8
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1C00BADA0 (NtfsFsdDirectoryControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsNotifyChangeDirectory @ 0x1C01290FC (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C016ABE8 (NtfsQueryViewIndex.c)
 */

__int64 __fastcall NtfsCommonDirectoryControl(__int64 a1, _IRP *a2)
{
  __int64 v2; // r11
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 FsContext; // r8
  int v9; // eax
  int v10; // ecx
  char v11; // al
  int v12; // eax
  unsigned int v14; // ebx
  __int64 v16; // r8
  int v17; // [rsp+48h] [rbp+10h]

  v2 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v2 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    FsContext = *(_QWORD *)(v5 + 32);
    v9 = *(_DWORD *)(v7 + 4);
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
    LODWORD(v7) = v17;
    FsContext = 0LL;
    v10 = 1;
  }
  if ( v10 == 1 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 852267LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v16 = 852268LL;
    goto LABEL_54;
  }
LABEL_6:
  v11 = *(_BYTE *)(v2 + 1);
  if ( v11 != 1 )
  {
    if ( (unsigned __int8)(v11 - 2) > 1u )
    {
      v14 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 852368LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852369LL;
    }
    else if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
    {
      v14 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 852344LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852345LL;
    }
    else
    {
      if ( (v10 == 3 || v10 == 6) && (*(_DWORD *)(FsContext + 4) & 8) == 0 && (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
        return (unsigned int)NtfsNotifyChangeDirectory(a1, (int)a2, v7, v6, (PVOID)FsContext);
      v14 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 852359LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852360LL;
    }
LABEL_54:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v16);
    return v14;
  }
  if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
  {
    v14 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 852306LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v16 = 852307LL;
    goto LABEL_54;
  }
  v12 = *(_DWORD *)(v6 + 496) & 4;
  if ( v10 == 6 )
  {
    if ( v12 )
      return (unsigned int)NtfsQueryViewIndex(a1, (_DWORD)a2, v7, v6, FsContext);
  }
  else if ( v10 == 3 && !v12 )
  {
    return (unsigned int)NtfsQueryDirectory(a1, FsContext);
  }
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 852326LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v16 = 852327LL;
    goto LABEL_54;
  }
  return v14;
}
