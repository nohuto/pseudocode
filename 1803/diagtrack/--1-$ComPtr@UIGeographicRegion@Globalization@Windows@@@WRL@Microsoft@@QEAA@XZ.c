/*
 * XREFs of ??1?$ComPtr@UIGeographicRegion@Globalization@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180010B58
 * Callers:
 *     _DoesUserRegionRequireConsents_::_1_::dtor$0 @ 0x1800110B4 (_DoesUserRegionRequireConsents_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr<Windows::Globalization::IGeographicRegion>::~ComPtr<Windows::Globalization::IGeographicRegion>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
