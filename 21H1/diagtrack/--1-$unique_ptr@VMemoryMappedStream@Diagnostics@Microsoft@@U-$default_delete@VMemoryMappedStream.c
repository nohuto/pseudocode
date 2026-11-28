/*
 * XREFs of ??1?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180029180
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180026560 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x180028F3C (-Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$0 @ 0x1802A7690 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$3 @ 0x1802A76F0 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$23 @ 0x1802A7890 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$23.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::MemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::MemoryMappedStream>(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  const void *v2; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = (const void *)v1[1];
    if ( v2 )
      UnmapViewOfFile(v2);
    operator delete(v1, (const struct std::nothrow_t *)0x20);
  }
}
