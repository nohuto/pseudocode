/*
 * XREFs of ??1?$ComPtr@VCSharePickerExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801A150C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSharePickerExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x1801A1165 (_Microsoft--WRL--Details--MakeAndInitialize_CSharePickerExperienceManager_IInspecta_ea_1801A1165.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801A2680 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISha_ea_1801A2680.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSharePickerExperienceManager>::~ComPtr<CSharePickerExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification>::Release(result);
  }
  return result;
}
