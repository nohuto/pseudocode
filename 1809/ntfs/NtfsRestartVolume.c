/*
 * XREFs of NtfsRestartVolume @ 0x1C0171810
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     LfsResetUndoTotal @ 0x1C011E7B0 (LfsResetUndoTotal.c)
 *     ReleaseRestartState @ 0x1C01719D4 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C0209588 (OpenAttributesForRestart.c)
 *     RedoPass @ 0x1C020A604 (RedoPass.c)
 *     UndoPass @ 0x1C020AE18 (UndoPass.c)
 */

char __fastcall NtfsRestartVolume(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // si
  __int64 v7; // r9
  __int64 v9; // [rsp+38h] [rbp-140h] BYREF
  __int64 v10; // [rsp+40h] [rbp-138h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-130h] BYREF
  _QWORD v12[28]; // [rsp+60h] [rbp-118h] BYREF

  v11[1] = a2;
  v10 = 0LL;
  v6 = 0;
  v9 = 0LL;
  memset(v12, 0, sizeof(v12));
  InitializeRestartState(a1, a2, v12, &v9, v11, a3, 0);
  if ( v11[0] )
  {
    if ( !NtfsDisableRestart && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0 )
      AnalysisPass(a1, a2, v11[0], v12, &v10);
    if ( *(_WORD *)(v12[26] + 4LL) || *(_WORD *)(*(_QWORD *)(a2 + 1256) + 4LL) )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
      {
        LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2, 8304);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1966443LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 1966443LL);
      }
      v6 = 1;
      if ( *(_DWORD *)(a2 + 4812) < 2u )
        OpenAttributesForRestart(a1, a2, v12);
      RedoPass(a1, a2);
      UndoPass(a1, a2);
    }
  }
  LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2, 8304);
  LOBYTE(v7) = 1;
  ReleaseRestartState(a2, v12, v9, v7);
  return v6;
}
