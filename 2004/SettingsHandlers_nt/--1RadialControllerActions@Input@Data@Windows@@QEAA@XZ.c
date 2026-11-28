/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x1801A0224
 * Callers:
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x180254943 (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_180254943.c)
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2_0 @ 0x180255157 (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_180255157.c)
 * Callees:
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180194144 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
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
