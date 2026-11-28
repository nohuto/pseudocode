/*
 * XREFs of ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x1800B1090
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180016C84 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _IsStoreAvailable @ 0x1800B15E8 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x1800B1F54 (-AttemptStoreRepairAsync@@YAJXZ.c)
 */

signed int __fastcall CActivationStoreHelper::TryLaunchStoreForLauncherAppState(
        CActivationStoreHelper *this,
        int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  bool v8; // r10
  unsigned int v9; // ecx
  __int64 v10; // rax
  signed int result; // eax
  int v12; // eax
  _BYTE v13[4]; // [rsp+30h] [rbp-88h] BYREF
  _DWORD v14[3]; // [rsp+34h] [rbp-84h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( (unsigned __int8)IsStoreAvailable(v13) )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      if ( v9 >= 2 )
        break;
      v10 = v9++;
      v8 = a2 == `CActivationStoreHelper::TryLaunchStoreForLauncherAppState'::`5'::rguAppStatesToShowStoreDialog[v10];
    }
    while ( a2 != `CActivationStoreHelper::TryLaunchStoreForLauncherAppState'::`5'::rguAppStatesToShowStoreDialog[v10] );
    if ( !v8 || (result = MaybeShowActivationErrorPopupIfCritical(a3, 0, (__int64)a4, 0, v14), result == -2147217664) )
    {
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.lpFile = (LPCWSTR)a5;
      pExecInfo.fMask = 67109888;
      pExecInfo.nShow = 1;
      if ( ShellExecuteExW(&pExecInfo) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  else
  {
    if ( v13[0] )
    {
      v12 = AttemptStoreRepairAsync();
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2574LL,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v12);
    }
    return MaybeShowActivationErrorPopupIfCritical(0x80040F02, 0, (__int64)a4, 0, v14);
  }
  return result;
}
