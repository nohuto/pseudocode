/*
 * XREFs of ??0?$lazy_state@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@details@@QEAA@$$QEAV?$function@$$A6A?AV?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@XZ@std@@@Z @ 0x18023DF64
 * Callers:
 *     ??0?$lazy@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@@QEAA@$$QEAV?$function@$$A6A?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ@std@@@Z @ 0x18023DEF8 (--0-$lazy@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-Win.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018ADDC (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

// Hidden C++ exception states: #wind=1
PINIT_ONCE __fastcall details::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>(
        PINIT_ONCE InitOnce,
        __int64 a2)
{
  PINIT_ONCE v4; // rsi
  _RTL_RUN_ONCE v5; // rcx
  __int64 v6; // rdx

  InitOnce->Ptr = 0LL;
  v4 = InitOnce + 1;
  InitOnce[4].Ptr = 0LL;
  v5.Ptr = *(PVOID *)(a2 + 24);
  if ( v5.Ptr )
  {
    if ( v5.Ptr == (PVOID)a2 )
    {
      v4[3].Ptr = (PVOID)(*(__int64 (__fastcall **)(_RTL_RUN_ONCE, PINIT_ONCE))(*(_QWORD *)v5.Ptr + 8LL))(v5, v4);
      std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        a2,
        v6);
    }
    else
    {
      v4[3].Ptr = v5.Ptr;
      *(_QWORD *)(a2 + 24) = 0LL;
    }
  }
  LOBYTE(InitOnce[5].Ptr) = 0;
  InitOnceInitialize(InitOnce);
  return InitOnce;
}
