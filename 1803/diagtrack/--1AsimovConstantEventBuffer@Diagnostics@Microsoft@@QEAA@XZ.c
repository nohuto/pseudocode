/*
 * XREFs of ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180047110
 * Callers:
 *     ??1?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800470E4 (--1-$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U-$default_delete@VAsimovConst.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18004801C (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     _Microsoft::Diagnostics::SqliteTable::FlushPreCompressBuffers_::_1_::dtor$1 @ 0x18004843E (_Microsoft--Diagnostics--SqliteTable--FlushPreCompressBuffers_--_1_--dtor$1.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@N@Z @ 0x1800496CC (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@N@Z.c)
 *     _Microsoft::Diagnostics::SqliteTable::Write_::_1_::dtor$1 @ 0x180049980 (_Microsoft--Diagnostics--SqliteTable--Write_--_1_--dtor$1.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18003F910 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@KU-.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer(
        Microsoft::Diagnostics::AsimovConstantEventBuffer *this)
{
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear((_QWORD *)this + 14);
  std::_Deallocate(*((char **)this + 14), 1uLL, 0x48uLL);
  std::vector<unsigned char>::_Tidy((__int64)this + 72);
  std::string::_Tidy_deallocate((__int64)this + 40);
  std::string::_Tidy_deallocate((__int64)this + 8);
}
