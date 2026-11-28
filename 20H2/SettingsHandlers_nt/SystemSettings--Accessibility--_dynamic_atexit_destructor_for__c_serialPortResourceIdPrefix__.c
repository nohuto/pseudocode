/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_serialPortResourceIdPrefix__ @ 0x18025E060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_serialPortResourceIdPrefix__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_18039D4D0 >= 8 )
    operator delete((void *)qword_18039D4B8);
  result = 0LL;
  qword_18039D4D0 = 7LL;
  qword_18039D4C8 = 0LL;
  LOWORD(qword_18039D4B8) = 0;
  return result;
}
