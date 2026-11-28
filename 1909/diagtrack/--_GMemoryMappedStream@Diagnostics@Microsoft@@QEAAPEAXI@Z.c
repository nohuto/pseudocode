/*
 * XREFs of ??_GMemoryMappedStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E7158
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800E7200 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::MemoryMappedStream *__fastcall Microsoft::Diagnostics::MemoryMappedStream::`scalar deleting destructor'(
        Microsoft::Diagnostics::MemoryMappedStream *this)
{
  const void *v2; // rcx

  v2 = (const void *)*((_QWORD *)this + 1);
  if ( v2 )
    UnmapViewOfFile(v2);
  operator delete(this);
  return this;
}
