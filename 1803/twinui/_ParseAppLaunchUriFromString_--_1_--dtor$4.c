/*
 * XREFs of _ParseAppLaunchUriFromString_::_1_::dtor$4 @ 0x18012196B
 * Callers:
 *     <none>
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180200A84 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall ParseAppLaunchUriFromString_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    wil::cloud_store::validated_data_reference::~validated_data_reference(*(wil::cloud_store::validated_data_reference **)(a2 + 80));
  }
}
