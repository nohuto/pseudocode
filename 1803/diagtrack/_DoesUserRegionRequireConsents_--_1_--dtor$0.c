/*
 * XREFs of _DoesUserRegionRequireConsents_::_1_::dtor$0 @ 0x1800110B4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DoesUserRegionRequireConsents_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Globalization::IGeographicRegion>::~ComPtr<Windows::Globalization::IGeographicRegion>((_QWORD *)(a2 + 48));
}
