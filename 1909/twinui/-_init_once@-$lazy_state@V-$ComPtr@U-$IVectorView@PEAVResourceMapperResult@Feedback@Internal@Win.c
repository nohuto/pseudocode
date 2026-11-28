/*
 * XREFs of ?_init_once@?$lazy_state@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18024269C
 * Callers:
 *     ??0StringFeedbackItem@Feedback@Internal@Windows@@QEAA@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@W4ResourceMapperDataPolicy@0123@@Z @ 0x18023E004 (--0StringFeedbackItem@Feedback@Internal@Windows@@QEAA@AEBV-$shared_ptr@$$CBVIUIProcessSnapshot@@.c)
 *     _lambda_ae574130340dc8df47698e47924e3c36_::operator() @ 0x18023E63C (_lambda_ae574130340dc8df47698e47924e3c36_--operator().c)
 *     ?get_ResourceMapperData@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x180243040 (-get_ResourceMapperData@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAU-$IVectorView@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112784 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018ADDC (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??R?$_Func_class@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18023E6CC (--R-$_Func_class@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall details::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>::_init_once(
        LPINIT_ONCE lpInitOnce)
{
  const char *v2; // r9
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rdx
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  BOOL v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  if ( !InitOnceBeginInitialize(lpInitOnce, 0, &v7, 0LL) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x54,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\lazy.h",
      v2);
    __debugbreak();
  }
  if ( v7 )
  {
    v3 = (_RTL_RUN_ONCE *)std::_Func_class<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                            (__int64)&lpInitOnce[1],
                            (__int64)&v8);
    lpInitOnce[5].Ptr = 0LL;
    if ( &lpInitOnce[5] != v3 )
    {
      lpInitOnce[5].Ptr = v3->Ptr;
      v3->Ptr = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)&lpInitOnce[1],
      v4);
    lpInitOnce[4].Ptr = 0LL;
    if ( !InitOnceComplete(lpInitOnce, 0, 0LL) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x67,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\lazy.h",
        v5);
  }
}
