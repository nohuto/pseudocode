/*
 * XREFs of ?QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VAppType@23@@Z @ 0x1800FDE4C
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x1801C3A44 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppDataTypeName(__int64 a1, char *a2, __int16 a3)
{
  char *v4; // rcx
  wchar_t *v5; // rdx

  if ( a3 == 1 )
  {
    v5 = L"Desktop";
    v4 = a2;
  }
  else
  {
    v4 = a2;
    if ( a3 == 2 )
      v5 = L"Modern";
    else
      v5 = (wchar_t *)L"Unknown";
  }
  std::wstring::wstring(v4, v5);
  return a2;
}
