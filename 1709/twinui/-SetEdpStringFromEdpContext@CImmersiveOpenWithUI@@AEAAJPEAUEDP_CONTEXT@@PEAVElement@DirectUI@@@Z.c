/*
 * XREFs of ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z @ 0x18027CC64
 * Callers:
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18027CA10 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18027CB48 (-SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x18027D018 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::SetEdpStringFromEdpContext(
        CImmersiveOpenWithUI *this,
        EDP_CONTEXT *edpContext,
        DirectUI::Element *appTile)
{
  EDP_CONTEXT_STATES contextStates; // eax
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  contextStates = edpContext->contextStates;
  if ( edpContext->contextStates )
  {
    if ( (contextStates & 2) != 0 )
    {
      v4 = CImmersiveOpenWithUI::SetTileDescriptionText(this, 3220, appTile, 0);
      if ( v4 < 0 )
      {
        v5 = 2274;
        goto LABEL_4;
      }
    }
    else if ( (contextStates & 4) != 0 )
    {
      v4 = CImmersiveOpenWithUI::SetTileDescriptionText(this, 3221, appTile, 0);
      if ( v4 < 0 )
      {
        v5 = 2278;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v4 = CImmersiveOpenWithUI::SetTileDescriptionText(this, 3222, appTile, 0);
    if ( v4 < 0 )
    {
      v5 = 2270;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v5,
        "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        v4);
      return (unsigned int)v4;
    }
  }
  return 0LL;
}
