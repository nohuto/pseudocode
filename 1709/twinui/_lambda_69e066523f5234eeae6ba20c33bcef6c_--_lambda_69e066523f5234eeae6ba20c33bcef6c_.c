/*
 * XREFs of _lambda_69e066523f5234eeae6ba20c33bcef6c_::_lambda_69e066523f5234eeae6ba20c33bcef6c_ @ 0x180262D60
 * Callers:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18000C5E8 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z @ 0x18025E4DC (--0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180262E8C (--0-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0_ea_180262E8C.c)
 */

void __fastcall lambda_69e066523f5234eeae6ba20c33bcef6c_::_lambda_69e066523f5234eeae6ba20c33bcef6c_(
        HSTRING__ **<hwnd>,
        const ExperienceManagerUtils::CopyableHString *<arguments>,
        const ExperienceManagerUtils::CopyableHString *<buffer>,
        const CMarshaledInterface *<marshaledPropertySet>,
        const CMarshaledInterface *<activity>,
        const SingleViewExperienceTelemetry::Reactivate *a6)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx

  *<hwnd> = <arguments>->m_hstring.hstr_;
  ExperienceManagerUtils::CopyableHString::CopyableHString(
    (ExperienceManagerUtils::CopyableHString *)(<hwnd> + 1),
    <buffer>);
  ptr = <marshaledPropertySet>->_spMarshal.ptr_;
  <hwnd>[3] = (HSTRING__ *)<marshaledPropertySet>->_spMarshal.ptr_;
  if ( ptr )
    ptr->AddRef(ptr);
  <hwnd>[4] = (HSTRING__ *)<activity>->_spMarshal.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)<hwnd> + 4);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)(<hwnd> + 5),
    a6);
  <hwnd>[5] = (HSTRING__ *)SingleViewExperienceTelemetry::Reactivate::`vftable';
}
