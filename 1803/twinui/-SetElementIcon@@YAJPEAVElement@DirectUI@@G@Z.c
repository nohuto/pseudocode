/*
 * XREFs of ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x180306DF8
 * Callers:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x180325E14 (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x18032614C (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x18009A7AC (LoadIconWithScaleDown.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800F9780 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x180306D64 (-SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 */

__int64 __fastcall SetElementIcon(struct DirectUI::Element *a1, unsigned __int16 a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  HRESULT v5; // ebx
  HICON phico; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2;
  v4 = DirectUI::RelPixToPixel((DirectUI *)0x1E);
  phico = 0LL;
  v5 = LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)v3, v4, v4, &phico);
  if ( v5 >= 0 )
    SetElementHIcon(a1, phico);
  return (unsigned int)v5;
}
