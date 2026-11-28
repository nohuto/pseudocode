/*
 * XREFs of ??_ECSettingsWidget@@MEAAPEAXI@Z @ 0x180385BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CSettingsWidget *__fastcall CSettingsWidget::`vector deleting destructor'(CSettingsWidget *this, char a2)
{
  this->__vftable = (CSettingsWidget_vtbl *)CSettingsWidget::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
