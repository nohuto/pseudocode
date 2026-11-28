/*
 * XREFs of ??$_Destroy_range@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@0AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x18003C61C
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovEventBuffer_____ptr64_Microsoft::Diagnostics::AsimovEventBuffer_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer____::_1_::catch$3 @ 0x180046012 (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--AsimovEventBuffer____ea_180046012.c)
 * Callees:
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003D394 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
        Microsoft::Diagnostics::AsimovEventBuffer *this,
        Microsoft::Diagnostics::AsimovEventBuffer *a2)
{
  Microsoft::Diagnostics::AsimovEventBuffer *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer(v3);
      v3 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v3 + 160);
    }
    while ( v3 != a2 );
  }
}
