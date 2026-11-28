/*
 * XREFs of _ParsedAppLaunchUri::ParseFromUri_::_1_::dtor$5 @ 0x180195791
 * Callers:
 *     <none>
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180193354 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall ParsedAppLaunchUri::ParseFromUri_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    wil::cloud_store::validated_data_reference::~validated_data_reference(*(wil::cloud_store::validated_data_reference **)(a2 + 112));
  }
}
