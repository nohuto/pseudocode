/*
 * XREFs of ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x1803B7360
 * Callers:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803D6204 (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x1803D6544 (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x1801637AC (LoadIconWithScaleDown.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1801BB490 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1803B72D0 (-SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 */

__int64 __fastcall SetElementIcon(DirectUI::Element *pe, unsigned int *nIconResId)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  int v5; // ebx
  HICON__ *hico; // [rsp+50h] [rbp+18h] BYREF

  v3 = (unsigned __int16)nIconResId;
  v4 = DirectUI::RelPixToPixel((IApplicationView *)0x1E, nIconResId);
  hico = 0LL;
  v5 = LoadIconWithScaleDown((HINSTANCE__ *)&LInf, (const wchar_t *)v3, v4, v4, &hico);
  if ( v5 >= 0 )
    SetElementHIcon(pe, hico);
  return (unsigned int)v5;
}
