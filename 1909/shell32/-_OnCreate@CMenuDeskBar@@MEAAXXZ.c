/*
 * XREFs of ?_OnCreate@CMenuDeskBar@@MEAAXXZ @ 0x18050BFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetExpandedBorder@@YAXPEAUHWND__@@H@Z @ 0x18050B4BC (-SetExpandedBorder@@YAXPEAUHWND__@@H@Z.c)
 */

void __fastcall CMenuDeskBar::_OnCreate(CMenuDeskBar *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 63);
  if ( (v1 & 4) == 0 )
    SetExpandedBorder(*((HWND *)this + 6), (v1 >> 1) & 1);
}
