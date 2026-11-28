/*
 * XREFs of ??1EnableExplicitPlaceholderHydrationMode@@QAE@XZ @ 0x69C63EBC
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z @ 0x69C646DD (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z @ 0x69CF8D3F (-_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CfSetThreadExplicitHydrationMode@4 @ 0x69D0FAAA (_CfSetThreadExplicitHydrationMode@4.c)
 */

void __thiscall EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode(
        EnableExplicitPlaceholderHydrationMode *this)
{
  CfSetThreadExplicitHydrationMode(0);
}
