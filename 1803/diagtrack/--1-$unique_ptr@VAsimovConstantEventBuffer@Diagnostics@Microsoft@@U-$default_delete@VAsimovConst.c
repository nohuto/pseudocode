/*
 * XREFs of ??1?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800470E4
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::FlushPreCompressBuffers_::_1_::dtor$2 @ 0x18004844A (_Microsoft--Diagnostics--SqliteTable--FlushPreCompressBuffers_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteTable::Write_::_1_::dtor$2 @ 0x18004998C (_Microsoft--Diagnostics--SqliteTable--Write_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180047110 (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovConstantEventBuffer>::~unique_ptr<Microsoft::Diagnostics::AsimovConstantEventBuffer>(
        Microsoft::Diagnostics::AsimovConstantEventBuffer **a1)
{
  Microsoft::Diagnostics::AsimovConstantEventBuffer *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer(*a1);
    operator delete(v1);
  }
}
