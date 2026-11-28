/*
 * XREFs of _lambda_a574ebe487f7062c766c6a425ef2d3ee_::_lambda_a574ebe487f7062c766c6a425ef2d3ee_ @ 0x18022A928
 * Callers:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18022AE78 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z @ 0x1802258B8 (--0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18022AA4C (--0-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa_ea_18022AA4C.c)
 */

void __fastcall lambda_a574ebe487f7062c766c6a425ef2d3ee_::_lambda_a574ebe487f7062c766c6a425ef2d3ee_(
        HSTRING__ **<hwnd>,
        const ExperienceManagerUtils::CopyableHString *<arguments>,
        const ExperienceManagerUtils::CopyableHString *<buffer>,
        const CMarshaledInterface *<marshaledPropertySet>,
        const CMarshaledInterface *<activity>,
        const SingleViewExperienceTelemetry::Reactivate *a6)
{
  *<hwnd> = <arguments>->m_hstring.hstr_;
  ExperienceManagerUtils::CopyableHString::CopyableHString(
    (ExperienceManagerUtils::CopyableHString *)(<hwnd> + 1),
    <buffer>);
  <hwnd>[3] = (HSTRING__ *)<marshaledPropertySet>->m_marshal.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)<hwnd> + 3);
  <hwnd>[4] = (HSTRING__ *)<activity>->m_marshal.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)<hwnd> + 4);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)(<hwnd> + 5),
    a6);
  <hwnd>[5] = (HSTRING__ *)SingleViewExperienceTelemetry::Reactivate::`vftable';
}
