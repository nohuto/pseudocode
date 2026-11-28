/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__ @ 0x18025B7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__()
{
  if ( (unsigned __int64)qword_18039A238 >= 8 )
    operator delete((void *)pwzPath);
  qword_18039A238 = 7LL;
  qword_18039A230 = 0LL;
  LOWORD(pwzPath) = 0;
}
