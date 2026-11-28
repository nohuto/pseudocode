/*
 * XREFs of ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x180175980
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _IsStoreAvailable @ 0x180176410 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x18017718C (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180471850 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

HRESULT __fastcall CActivationStoreHelper::TryLaunchStoreForLauncherAppState(
        CActivationStoreHelper *this,
        unsigned int uAppState,
        HRESULT hrFailure,
        const wchar_t *pszAppId,
        const wchar_t *pszStoreUriToLaunch)
{
  bool v8; // r10
  unsigned int v9; // ecx
  __int64 v10; // rax
  HRESULT result; // eax
  HRESULT v12; // eax
  bool attemptRemediation; // [rsp+30h] [rbp-88h] BYREF
  ACTIVATIONERROR_DISMISS_METHOD aedmUnused[3]; // [rsp+34h] [rbp-84h] BYREF
  _SHELLEXECUTEINFOW sei; // [rsp+40h] [rbp-78h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  if ( IsStoreAvailable(&attemptRemediation) )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      if ( v9 >= 2 )
        break;
      v10 = v9++;
      v8 = uAppState == `CActivationStoreHelper::TryLaunchStoreForLauncherAppState'::`5'::rguAppStatesToShowStoreDialog[v10];
    }
    while ( uAppState != `CActivationStoreHelper::TryLaunchStoreForLauncherAppState'::`5'::rguAppStatesToShowStoreDialog[v10] );
    if ( !v8
      || (result = MaybeShowActivationErrorPopupIfCritical(
                     hrFailure,
                     PackageOrigin_Unknown,
                     pszAppId,
                     APF_NONE,
                     aedmUnused),
          result == -2147217664) )
    {
      sei.cbSize = 112;
      memset_0(&sei.fMask, 0, 0x6CuLL);
      sei.lpFile = pszStoreUriToLaunch;
      sei.fMask = 67109888;
      sei.nShow = 1;
      if ( ShellExecuteExW(&sei) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  else
  {
    if ( attemptRemediation )
    {
      v12 = AttemptStoreRepairAsync();
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xA08u,
          "shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          v12);
    }
    return MaybeShowActivationErrorPopupIfCritical(-2147217662, PackageOrigin_Unknown, pszAppId, APF_NONE, aedmUnused);
  }
  return result;
}
