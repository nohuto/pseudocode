/*
 * XREFs of ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800A7F08
 * Callers:
 *     ??$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEAPEBG0$$QEAPEAG111@Z @ 0x18011135C (--$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEA.c)
 *     ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z @ 0x180112B58 (-StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z.c)
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x180112C9C (-Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?StopActivity@SetAppAsDefault@DefaultAssocTelemetry@@MEAAXXZ @ 0x180112FB0 (-StopActivity@SetAppAsDefault@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ??$EnumeratingEdgeFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x1801140CC (--$EnumeratingEdgeFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ??$EnumeratingEdgeProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x180114180 (--$EnumeratingEdgeProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ??$SkippedSpartanFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x180114234 (--$SkippedSpartanFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ??$SkippedSpartanProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x1801142E8 (--$SkippedSpartanProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1800E588C (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall DefaultAssocLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<DefaultAssocLogging>::get(
                                             a1,
                                             lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_)
                                         + 8);
}
