/*
 * XREFs of ?RuntimeClassInitialize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAJXZ @ 0x180045400
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18002986C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?InitializeResourceMap@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180043FFC (-InitializeResourceMap@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18008DDFC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::RuntimeClassInitialize(_TP_TIMER **pv)
{
  int v2; // eax
  unsigned int v3; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v6; // r9
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::InitializeResourceMap((SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)pv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_81b744c51bbee9c0a78f5448d0d367b7_::_lambda_invoker_cdecl_,
                        pv,
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      pv + 55,
      ThreadpoolTimer);
    if ( pv[55] )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x4A1,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
               v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x498,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
      (const char *)(unsigned int)v2,
      v7);
    return v3;
  }
}
