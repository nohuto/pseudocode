/*
 * XREFs of _wil::cloud_store::versioned_buffer_to_input_buffer_::_1_::dtor$1 @ 0x1802A45FA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x180299E88 (--1-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store::versioned_buffer_to_input_buffer_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    bond::CompactBinaryReader<bond::InputBuffer>::~CompactBinaryReader<bond::InputBuffer>(*(bond::InputBuffer **)(a2 + 96));
  }
}
