/*
 * XREFs of ??R?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x180127E7C
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180026560 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?reset@?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x180127E58 (-reset@-$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VMemoryMappedSt.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::MemoryMappedStream>::operator()(__int64 a1, _QWORD *a2)
{
  const void *v3; // rcx

  if ( a2 )
  {
    v3 = (const void *)a2[1];
    if ( v3 )
      UnmapViewOfFile(v3);
    operator delete(a2, (const struct std::nothrow_t *)0x20);
  }
}
