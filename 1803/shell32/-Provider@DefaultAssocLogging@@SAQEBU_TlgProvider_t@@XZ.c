/*
 * XREFs of ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18009E840
 * Callers:
 *     ??1Completer@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAA@XZ @ 0x1800E74C0 (--1Completer@-$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?SetAppAsRecommendedDefaultFailed_@DefaultAssocTelemetry@@QEAAXPEBG00000@Z @ 0x1800E876C (-SetAppAsRecommendedDefaultFailed_@DefaultAssocTelemetry@@QEAAXPEBG00000@Z.c)
 *     ??$EnumeratingEdgeFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x1800E9308 (--$EnumeratingEdgeFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ??$EnumeratingEdgeProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x1800E93B8 (--$EnumeratingEdgeProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ??$SkippedSpartanFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x1800E9468 (--$SkippedSpartanFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ??$SkippedSpartanProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x1800E9518 (--$SkippedSpartanProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z @ 0x1800EA30C (-StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1800BDAA4 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall DefaultAssocLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<DefaultAssocLogging>::get(
                                             a1,
                                             lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_)
                                         + 8);
}
