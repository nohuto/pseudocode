/*
 * XREFs of _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$31 @ 0x180086668
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180014AD4 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor_31(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~0x10u;
    bond::Metadata::~Metadata(*(void ***)(a2 + 320));
  }
}
