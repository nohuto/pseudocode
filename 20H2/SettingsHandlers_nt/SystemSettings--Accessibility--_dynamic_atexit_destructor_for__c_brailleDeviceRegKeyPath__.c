/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__ @ 0x18025DFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__()
{
  if ( (unsigned __int64)qword_18039F338 >= 8 )
    operator delete((void *)pwzPath);
  qword_18039F338 = 7LL;
  qword_18039F330 = 0LL;
  LOWORD(pwzPath) = 0;
}
