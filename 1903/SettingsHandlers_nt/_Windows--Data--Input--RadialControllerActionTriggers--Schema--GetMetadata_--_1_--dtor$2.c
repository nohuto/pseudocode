/*
 * XREFs of _Windows::Data::Input::RadialControllerActionTriggers::Schema::GetMetadata_::_1_::dtor$2 @ 0x1800A60F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800144C4 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActionTriggers::Schema::GetMetadata_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    bond::Metadata::~Metadata(*(void ***)(a2 + 48));
  }
}
