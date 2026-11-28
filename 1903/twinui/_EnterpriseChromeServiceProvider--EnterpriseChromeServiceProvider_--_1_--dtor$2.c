/*
 * XREFs of _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$2 @ 0x1800DDEFB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 152LL));
}
