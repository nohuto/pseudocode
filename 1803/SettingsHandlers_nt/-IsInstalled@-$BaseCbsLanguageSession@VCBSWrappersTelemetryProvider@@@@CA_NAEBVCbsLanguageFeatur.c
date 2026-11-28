/*
 * XREFs of ?IsInstalled@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@CA_NAEBVCbsLanguageFeature@@@Z @ 0x180163F30
 * Callers:
 *     <none>
 * Callees:
 *     ?State@CbsFeature@@QEBA?AW4PayloadState@@XZ @ 0x180164A48 (-State@CbsFeature@@QEBA-AW4PayloadState@@XZ.c)
 */

bool BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::IsInstalled()
{
  return (unsigned int)CbsFeature::State() == 5;
}
