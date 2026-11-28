/*
 * XREFs of ?QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VAppType@23@@Z @ 0x180045278
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180080B10 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppDataTypeName(
        __int64 a1,
        char **a2,
        __int64 a3,
        __int64 a4)
{
  wchar_t *v5; // rdx
  char **v6; // rcx

  if ( (__int16)a3 == 1 )
  {
    v5 = L"Desktop";
    v6 = a2;
  }
  else
  {
    v6 = a2;
    if ( (__int16)a3 == 2 )
      v5 = L"Modern";
    else
      v5 = (wchar_t *)L"Unknown";
  }
  std::wstring::wstring(v6, v5, a3, a4);
  return a2;
}
