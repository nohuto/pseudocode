/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x18019E914
 * Callers:
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x180252EE2 (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_180252EE2.c)
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2_0 @ 0x1802536F6 (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_1802536F6.c)
 * Callees:
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180192834 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActions::~RadialControllerActions(void **this)
{
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)(this + 4));
  if ( *this )
  {
    operator delete(*this);
    *this = 0LL;
    this[1] = 0LL;
    this[2] = 0LL;
  }
}
