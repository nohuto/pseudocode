/*
 * XREFs of _Windows::Data::LunarCalendar::Schema::GetMetadata_::_1_::dtor$22 @ 0x1800A57C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800144C4 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::LunarCalendar::Schema::GetMetadata_::_1_::dtor_22(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~0x10u;
    bond::Metadata::~Metadata(*(void ***)(a2 + 48));
  }
}
