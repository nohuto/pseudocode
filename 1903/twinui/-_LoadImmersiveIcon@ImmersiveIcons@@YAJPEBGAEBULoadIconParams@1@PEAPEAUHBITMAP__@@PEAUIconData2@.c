/*
 * XREFs of ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@@Z @ 0x18041B3B4
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x18041A37C (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x180418400 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 */

__int64 __fastcall ImmersiveIcons::_LoadImmersiveIcon(
        const wchar_t *appId,
        ImmersiveIcons::LoadIconParams *params,
        HBITMAP__ **hbmp,
        ImmersiveIcons::IconData2 *a4)
{
  HRESULT IconData; // ebx
  unsigned int v8; // edx
  HBITMAP__ *v10; // [rsp+30h] [rbp-258h]
  ImmersiveIcons::IconData2 actualIconData; // [rsp+40h] [rbp-248h] BYREF
  void *retaddr; // [rsp+288h] [rbp+0h]

  *hbmp = 0LL;
  memset_0(&actualIconData, 0, sizeof(actualIconData));
  IconData = ImmersiveIcons::GetIconData(appId, params, &actualIconData);
  if ( IconData < 0 )
  {
    v8 = 563;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      IconData);
    return (unsigned int)IconData;
  }
  IconData = ImmersiveIcons::CreateIconBitmap(
               params->bitmapSize,
               params->plateSize,
               params->iconSize,
               params->unplatedBackgroundColor,
               params->premultiply,
               &actualIconData,
               v10,
               hbmp);
  if ( IconData < 0 )
  {
    v8 = 565;
    goto LABEL_3;
  }
  return 0LL;
}
