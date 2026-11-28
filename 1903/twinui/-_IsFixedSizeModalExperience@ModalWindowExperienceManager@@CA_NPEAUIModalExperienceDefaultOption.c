/*
 * XREFs of ?_IsFixedSizeModalExperience@ModalWindowExperienceManager@@CA_NPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1802D3D6C
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall ModalWindowExperienceManager::_IsFixedSizeModalExperience(
        Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *defaultOptions)
{
  char v2; // bl
  Windows::Foundation::Size customDefaultSize; // [rsp+30h] [rbp+8h] BYREF
  Windows::Foundation::Size customMinimumSize; // [rsp+38h] [rbp+10h] BYREF
  Windows::Foundation::Size customMaximumSize; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( defaultOptions->get_ExperienceMinimumSize(defaultOptions, &customMinimumSize) < 0
    || defaultOptions->get_ExperienceDefaultSize(defaultOptions, &customDefaultSize) < 0
    || defaultOptions->get_ExperienceMaximumSize(defaultOptions, &customMaximumSize) < 0 )
  {
    return 0;
  }
  if ( customMinimumSize.Width == customDefaultSize.Width
    && customMinimumSize.Height == customDefaultSize.Height
    && customDefaultSize.Width == customMaximumSize.Width )
  {
    return customDefaultSize.Height == customMaximumSize.Height;
  }
  return v2;
}
