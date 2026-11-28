/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__ @ 0x180259D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__()
{
  if ( (unsigned __int64)qword_180399138 >= 8 )
    operator delete((void *)pwzPath);
  qword_180399138 = 7LL;
  qword_180399130 = 0LL;
  LOWORD(pwzPath) = 0;
}
