/*
 * XREFs of _lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_::_lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_ @ 0x1801BBCA0
 * Callers:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1801BC500 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z @ 0x1801B4AB8 (--0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801BBDC0 (--0-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0_ea_1801BBDC0.c)
 */

__int64 *__fastcall lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_::_lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_(
        __int64 *a1,
        __int64 *a2,
        const struct ExperienceManagerUtils::CopyableHString *a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 v7; // rcx

  *a1 = *a2;
  ExperienceManagerUtils::CopyableHString::CopyableHString((ExperienceManagerUtils::CopyableHString *)(a1 + 1), a3);
  v7 = *a4;
  a1[3] = *a4;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  a1[4] = *a5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 4);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 5));
  a1[5] = (__int64)&SingleViewExperienceTelemetry::Reactivate::`vftable';
  return a1;
}
