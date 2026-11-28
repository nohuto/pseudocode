/*
 * XREFs of _Windows::Data::Input::RadialControllerActions::Schema::GetMetadata_::_1_::dtor$2 @ 0x18008C5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180014B20 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActions::Schema::GetMetadata_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    bond::Metadata::~Metadata(*(void ***)(a2 + 64));
  }
}
