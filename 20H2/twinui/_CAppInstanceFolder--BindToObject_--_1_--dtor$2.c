/*
 * XREFs of _CAppInstanceFolder::BindToObject_::_1_::dtor$2 @ 0x1802DBACF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceFolder::BindToObject_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory>::~ComPtr<CAppItemPropertyStoreFactory>(
           (__int64 *)(a2 + 104),
           (volatile int *)a2);
}
