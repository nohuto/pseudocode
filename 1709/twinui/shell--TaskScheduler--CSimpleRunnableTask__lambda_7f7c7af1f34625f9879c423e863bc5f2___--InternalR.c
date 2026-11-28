/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT @ 0x1803B04C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802BD83C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     CSafeElementProxy::InvokeAsync__lambda_4acf1278cb32f082e0ade3dbb282dfcf___ @ 0x1803AFCB0 (CSafeElementProxy--InvokeAsync__lambda_4acf1278cb32f082e0ade3dbb282dfcf___.c)
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803B0ACC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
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
    CSafeElementProxy::InvokeAsync__lambda_4acf1278cb32f082e0ade3dbb282dfcf___(
      (const AccountsSettingsController::_FireAppAccountSettingsRetrieved::__l2::<lambda_4acf1278cb32f082e0ade3dbb282dfcf> *)v4,
      &func,
      v3);
  }
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 72));
  return 0LL;
}
