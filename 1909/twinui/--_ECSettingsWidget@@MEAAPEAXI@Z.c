/*
 * XREFs of ??_ECSettingsWidget@@MEAAPEAXI@Z @ 0x180384D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CSettingsWidget *__fastcall CSettingsWidget::`vector deleting destructor'(CSettingsWidget *this, char a2)
{
  *(_QWORD *)this = &CSettingsWidget::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
