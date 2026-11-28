/*
 * XREFs of _EnumerateMappingResultsCallback::CreateCallback_::_1_::dtor$0 @ 0x1802223A1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EnumerateMappingResultsCallback::CreateCallback_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(
           *(_QWORD *)(a2 + 72),
           a2);
}
