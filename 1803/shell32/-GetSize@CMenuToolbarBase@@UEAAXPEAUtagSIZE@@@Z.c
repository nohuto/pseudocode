/*
 * XREFs of ?GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z @ 0x1804A2580
 * Callers:
 *     ?GetSize@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x1804A6AD0 (-GetSize@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x1804ABFA0 (-GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetSize@CToolbarMenu@@MEAAXPEAUtagSIZE@@@Z @ 0x1804AD510 (-GetSize@CToolbarMenu@@MEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?TB_GetButtonSizeWithoutThemeBorder@@YA_JPEAUHWND__@@PEAX@Z @ 0x18049ECEC (-TB_GetButtonSizeWithoutThemeBorder@@YA_JPEAUHWND__@@PEAX@Z.c)
 */

void __fastcall CMenuToolbarBase::GetSize(CMenuToolbarBase *this, struct tagSIZE *a2)
{
  HWND v4; // rcx
  int ButtonSizeWithoutThemeBorder; // eax
  LONG cx; // r9d
  LONG v7; // eax
  int v8; // eax
  WPARAM v9; // r8

  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    ButtonSizeWithoutThemeBorder = TB_GetButtonSizeWithoutThemeBorder(v4, *((void **)this + 13));
    cx = a2->cx;
    if ( a2->cx <= (unsigned __int16)ButtonSizeWithoutThemeBorder )
      LOWORD(cx) = ButtonSizeWithoutThemeBorder;
    v7 = HIWORD(ButtonSizeWithoutThemeBorder);
    if ( a2->cy > v7 )
      LOWORD(v7) = a2->cy;
    v8 = (unsigned __int16)cx | ((unsigned __int16)v7 << 16);
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      v9 = 1LL;
      a2->cx = (unsigned __int16)v8;
    }
    else
    {
      v9 = 0LL;
      a2->cy = HIWORD(v8);
    }
    SendMessageW(*((HWND *)this + 2), 0x463u, v9, (LPARAM)a2);
  }
}
