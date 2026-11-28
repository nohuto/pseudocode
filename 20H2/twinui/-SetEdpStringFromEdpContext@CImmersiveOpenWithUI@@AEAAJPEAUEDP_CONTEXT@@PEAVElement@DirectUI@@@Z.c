/*
 * XREFs of ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z @ 0x180247E80
 * Callers:
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x180247C3C (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x180247D64 (-SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x180248168 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::SetEdpStringFromEdpContext(
        CImmersiveOpenWithUI *this,
        struct EDP_CONTEXT *a2,
        struct DirectUI::Element *a3)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 )
  {
    if ( (v3 & 2) != 0 )
    {
      v4 = CImmersiveOpenWithUI::SetTileDescriptionText(this, 3220, a3, 0);
      if ( v4 < 0 )
      {
        v5 = 2326LL;
        goto LABEL_4;
      }
    }
    else if ( (v3 & 4) != 0 )
    {
      v4 = CImmersiveOpenWithUI::SetTileDescriptionText(this, 3221, a3, 0);
      if ( v4 < 0 )
      {
        v5 = 2330LL;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v4 = CImmersiveOpenWithUI::SetTileDescriptionText(this, 3222, a3, 0);
    if ( v4 < 0 )
    {
      v5 = 2322LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
  }
  return 0LL;
}
