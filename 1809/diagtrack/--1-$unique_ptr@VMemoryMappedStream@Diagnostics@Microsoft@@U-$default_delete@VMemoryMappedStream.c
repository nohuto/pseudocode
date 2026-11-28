/*
 * XREFs of ??1?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800EBEE8
 * Callers:
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$0 @ 0x1800ECE27 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$3 @ 0x1800ECE57 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
