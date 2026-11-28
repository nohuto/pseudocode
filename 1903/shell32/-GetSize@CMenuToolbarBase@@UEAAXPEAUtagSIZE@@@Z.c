/*
 * XREFs of ?GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z @ 0x18051C7C0
 * Callers:
 *     ?GetSize@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x180521520 (-GetSize@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x180526F70 (-GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetSize@CToolbarMenu@@MEAAXPEAUtagSIZE@@@Z @ 0x180528860 (-GetSize@CToolbarMenu@@MEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?TB_GetButtonSizeWithoutThemeBorder@@YA_JPEAUHWND__@@PEAX@Z @ 0x180518A64 (-TB_GetButtonSizeWithoutThemeBorder@@YA_JPEAUHWND__@@PEAX@Z.c)
 */

void __fastcall CMenuToolbarBase::GetSize(CMenuToolbarBase *this, struct tagSIZE *a2)
{
  HWND v4; // rcx
  int ButtonSizeWithoutThemeBorder; // eax
  LONG cx; // r9d
  LONG v7; // r8d
  LONG v8; // ecx
  LONG cy; // eax
  int v10; // eax
  WPARAM v11; // r8

  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    ButtonSizeWithoutThemeBorder = TB_GetButtonSizeWithoutThemeBorder(v4, *((void **)this + 13));
    cx = a2->cx;
    v7 = (unsigned __int16)ButtonSizeWithoutThemeBorder;
    v8 = HIWORD(ButtonSizeWithoutThemeBorder);
    cy = a2->cy;
    if ( cy <= v8 )
      LOWORD(cy) = v8;
    if ( cx <= v7 )
      LOWORD(cx) = v7;
    v10 = ((unsigned __int16)cy << 16) | (unsigned __int16)cx;
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      v11 = 1LL;
      a2->cx = (unsigned __int16)v10;
    }
    else
    {
      v11 = 0LL;
      a2->cy = HIWORD(v10);
    }
    SendMessageW(*((HWND *)this + 2), 0x463u, v11, (LPARAM)a2);
  }
}
