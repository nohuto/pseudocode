/*
 * XREFs of _bond::reflection::MetadataInit_int__::_1_::dtor$1 @ 0x1800DD8FE
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180006B20 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall bond::reflection::MetadataInit_int__::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    bond::Metadata::~Metadata(*(bond::Metadata **)(a2 + 48));
  }
}
