/*
 * XREFs of ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ @ 0x1804ABE84
 * Callers:
 *     _CRichPreviewBackgroundThreadData::_DoLoadFile_::_1_::dtor$0 @ 0x1804ACA63 (_CRichPreviewBackgroundThreadData--_DoLoadFile_--_1_--dtor$0.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180567A2C (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 * Callees:
 *     CfSetThreadExplicitHydrationMode @ 0x180587FEC (CfSetThreadExplicitHydrationMode.c)
 */

void __fastcall EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode(
        EnableExplicitPlaceholderHydrationMode *this)
{
  CfSetThreadExplicitHydrationMode(0LL);
}
