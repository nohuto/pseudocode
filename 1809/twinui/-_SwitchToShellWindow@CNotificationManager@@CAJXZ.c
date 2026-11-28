/*
 * XREFs of ?_SwitchToShellWindow@CNotificationManager@@CAJXZ @ 0x1802E6438
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_94cb9ef22c29a129bd030ea7e3d948c0___::Run @ 0x1802E6180 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_94cb9ef22c29a129bd030ea7e3d948c0___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 CNotificationManager::_SwitchToShellWindow(void)
{
  HRESULT v0; // eax
  unsigned __int32 v1; // ebx
  LPVOID v2; // rbx
  int v3; // eax
  __int64 v4; // rdx
  HRESULT v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *pUnk; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  v0 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x17u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v1 = v0;
  if ( v0 >= 0 )
  {
    pUnk = 0LL;
    v2 = ppv;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&pUnk);
    v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, IUnknown **))(*(_QWORD *)v2 + 24LL))(
           v2,
           &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
           &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
           &pUnk);
    v1 = v3;
    if ( v3 >= 0 )
    {
      v5 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD2,
          (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          (const char *)(unsigned int)v5);
      v3 = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[1].QueryInterface)(pUnk);
      v1 = v3;
      if ( v3 >= 0 )
      {
        v1 = 0;
        goto LABEL_11;
      }
      v4 = 212LL;
    }
    else
    {
      v4 = 208LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v3);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&pUnk);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCB,
    (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const char *)(unsigned int)v0);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  return v1;
}
