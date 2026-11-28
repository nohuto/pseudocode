/*
 * XREFs of _DeleteUserDictionary_::_1_::dtor$1 @ 0x18024F50A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DeleteUserDictionary_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Concurrency::task_options::~task_options((Concurrency::task_options *)(a2 + 200));
}
