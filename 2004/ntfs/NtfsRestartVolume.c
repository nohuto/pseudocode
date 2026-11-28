/*
 * XREFs of NtfsRestartVolume @ 0x1C018A57C
 * Callers:
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     LfsResetUndoTotal @ 0x1C0100CA0 (LfsResetUndoTotal.c)
 *     ReleaseRestartState @ 0x1C018A748 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C018A7CC (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C023DA30 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C023E360 (OpenAttributesForRestart.c)
 *     RedoPass @ 0x1C023EEC4 (RedoPass.c)
 *     UndoPass @ 0x1C023F5AC (UndoPass.c)
 */

char __fastcall NtfsRestartVolume(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // di
  __int64 v7; // r9
  __int64 v9; // [rsp+38h] [rbp-130h] BYREF
  __int64 v10; // [rsp+40h] [rbp-128h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-120h] BYREF
  _QWORD v12[28]; // [rsp+60h] [rbp-108h] BYREF

  v11[1] = a2;
  v6 = 0;
  v10 = 0LL;
  v11[0] = 0LL;
  v9 = 0LL;
  memset(v12, 0, sizeof(v12));
  InitializeRestartState(a1, a2, v12, &v9, &v10, a3, 0);
  if ( v10 )
  {
    if ( !NtfsDisableRestart && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0 )
      AnalysisPass(a1, a2, v10, v12, v11);
    if ( *(_WORD *)(v12[26] + 4LL) || *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
      {
        LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2, 8304);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1966413LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 1966413LL);
      }
      v6 = 1;
      if ( *(_DWORD *)(a2 + 4900) < 2u )
        OpenAttributesForRestart(a1, a2, v12);
      RedoPass(a1);
      UndoPass(a1, a2);
    }
  }
  LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2, 8304);
  LOBYTE(v7) = 1;
  ReleaseRestartState(a2, v12, v9, v7);
  return v6;
}
