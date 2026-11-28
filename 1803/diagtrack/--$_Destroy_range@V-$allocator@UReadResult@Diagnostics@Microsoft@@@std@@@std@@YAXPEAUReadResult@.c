/*
 * XREFs of ??$_Destroy_range@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@Diagnostics@Microsoft@@0AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18003C5E8
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ReadResult_____ptr64_Microsoft::Diagnostics::ReadResult_____ptr64_std::allocator_Microsoft::Diagnostics::ReadResult____::_1_::catch$1 @ 0x18003C826 (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--ReadResult_____ptr64_Microsoft--D.c)
 * Callees:
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003D45C (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(
        Microsoft::Diagnostics::ReadResult *this,
        Microsoft::Diagnostics::ReadResult *a2)
{
  Microsoft::Diagnostics::ReadResult *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::ReadResult::~ReadResult(v3);
      v3 = (Microsoft::Diagnostics::ReadResult *)((char *)v3 + 136);
    }
    while ( v3 != a2 );
  }
}
