/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800394D4
 * Callers:
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18002EAA4 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z @ 0x180037DF4 (-IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x1800B63B0 (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800C6EE4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180116D24 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x1801C8704 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x1801C8728 (-IsEnabled@FileExplorerLogging@@SA_NE_K@Z.c)
 *     ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z @ 0x1802F9F24 (-IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x180039508 (TraceLoggingProviderEnabled.c)
 */

char __fastcall wil::TraceLoggingProvider::IsEnabled_(wil::TraceLoggingProvider *this)
{
  const struct _TlgProvider_t *v1; // rcx
  char v2; // r9

  v1 = (const struct _TlgProvider_t *)*((_QWORD *)this + 1);
  v2 = 0;
  if ( v1 )
    return TraceLoggingProviderEnabled(v1, 0, 0LL) != 0;
  return v2;
}
