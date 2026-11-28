/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x1801A20A4
 * Callers:
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x18025710D (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_18025710D.c)
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2_0 @ 0x18025796D (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_18025796D.c)
 * Callees:
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180195FC4 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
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
