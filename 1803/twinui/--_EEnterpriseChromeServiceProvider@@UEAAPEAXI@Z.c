/*
 * XREFs of ??_EEnterpriseChromeServiceProvider@@UEAAPEAXI@Z @ 0x180188570
 * Callers:
 *     ??_EEnterpriseChromeServiceProvider@@WBI@EAAPEAXI@Z @ 0x18006CC60 (--_EEnterpriseChromeServiceProvider@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1EnterpriseChromeServiceProvider@@UEAA@XZ @ 0x18018842C (--1EnterpriseChromeServiceProvider@@UEAA@XZ.c)
 */

EnterpriseChromeServiceProvider *__fastcall EnterpriseChromeServiceProvider::`vector deleting destructor'(
        EnterpriseChromeServiceProvider *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  EnterpriseChromeServiceProvider::~EnterpriseChromeServiceProvider(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
