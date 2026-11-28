/*
 * XREFs of _EnterpriseChromeServiceProvider::s_CreateEnterpriseChromeManager_::_1_::dtor$2 @ 0x1801FBBE2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EnterpriseChromeServiceProvider::s_CreateEnterpriseChromeManager_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 11);
}
