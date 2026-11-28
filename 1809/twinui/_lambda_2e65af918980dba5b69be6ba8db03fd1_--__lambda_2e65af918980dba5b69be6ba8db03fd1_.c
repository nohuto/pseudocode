/*
 * XREFs of _lambda_2e65af918980dba5b69be6ba8db03fd1_::__lambda_2e65af918980dba5b69be6ba8db03fd1_ @ 0x1802AB788
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_2e65af918980dba5b69be6ba8db03fd1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802ACC70 (--_E-$CTaskWrapper@V_lambda_2e65af918980dba5b69be6ba8db03fd1_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802B7968 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$26 @ 0x1802B8B05 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$26.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18016DC2C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

__int64 __fastcall lambda_2e65af918980dba5b69be6ba8db03fd1_::__lambda_2e65af918980dba5b69be6ba8db03fd1_(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rdx
  std::_Ref_count_base *v4; // rcx

  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)(a1 + 3),
    a2);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)(a1 + 3),
    v3);
  v4 = (std::_Ref_count_base *)a1[2];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
