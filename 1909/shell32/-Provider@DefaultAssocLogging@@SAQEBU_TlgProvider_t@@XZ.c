/*
 * XREFs of ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18004CB38
 * Callers:
 *     ??$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEAPEBG0$$QEAPEAG111@Z @ 0x180110C0C (--$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEA.c)
 *     ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z @ 0x180112408 (-StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z.c)
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x18011254C (-Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?StopActivity@SetAppAsDefault@DefaultAssocTelemetry@@MEAAXXZ @ 0x180112860 (-StopActivity@SetAppAsDefault@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ??$EnumeratingEdgeFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x1801139B8 (--$EnumeratingEdgeFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ??$EnumeratingEdgeProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x180113A6C (--$EnumeratingEdgeProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ??$SkippedSpartanFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x180113B20 (--$SkippedSpartanFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ??$SkippedSpartanProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x180113BD4 (--$SkippedSpartanProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1800D8A9C (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall DefaultAssocLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<DefaultAssocLogging>::get(
                                             a1,
                                             lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_)
                                         + 8);
}
