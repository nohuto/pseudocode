/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT @ 0x1803608F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802919CC (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     CSafeElementProxy::InvokeAsync__lambda_4acf1278cb32f082e0ade3dbb282dfcf___ @ 0x18035FF70 (CSafeElementProxy--InvokeAsync__lambda_4acf1278cb32f082e0ade3dbb282dfcf___.c)
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x180360FB4 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT(
        __int64 a1)
{
  int AppAccountSettings; // eax
  struct HDCONTEXT__ *v3; // r8
  CSafeElementProxy *v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  AppAccountSettings = AccountsSettingsController::_RetrieveAppAccountSettings(*(AccountsSettingsController **)(a1 + 72));
  v4 = *(CSafeElementProxy **)(a1 + 72);
  if ( !*((_BYTE *)v4 + 155) )
  {
    *(_QWORD *)&v6 = *(_QWORD *)(a1 + 72);
    DWORD2(v6) = AppAccountSettings;
    CSafeElementProxy::InvokeAsync__lambda_4acf1278cb32f082e0ade3dbb282dfcf___((__int64)v4, &v6, v3);
    v4 = *(CSafeElementProxy **)(a1 + 72);
  }
  CSafeElementProxy::Release(v4);
  return 0LL;
}
