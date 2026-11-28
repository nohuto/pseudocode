/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT @ 0x180381210
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802AE0C4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___ @ 0x180380850 (CSafeElementProxy--InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___.c)
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803818D4 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT(
        __int64 a1)
{
  HRESULT AppAccountSettings; // eax
  HDCONTEXT__ *v3; // r8
  __int64 v4; // rcx
  __int128 func; // [rsp+20h] [rbp-18h] BYREF

  AppAccountSettings = AccountsSettingsController::_RetrieveAppAccountSettings(*(AccountsSettingsController **)(a1 + 72));
  v4 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v4 + 155) )
  {
    *(_QWORD *)&func = *(_QWORD *)(a1 + 72);
    DWORD2(func) = AppAccountSettings;
    CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___(
      (const AccountsSettingsController::_FireAppAccountSettingsRetrieved::__l2::<lambda_231467ff2526f4d368436814fc1c51f9> *)v4,
      &func,
      v3);
    v4 = *(_QWORD *)(a1 + 72);
  }
  CSafeElementProxy::Release((CSafeElementProxy *)v4);
  return 0LL;
}
