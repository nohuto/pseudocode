/*
 * XREFs of ?CloseDW@CToolBand@@UEAAJK@Z @ 0x180541ED0
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x1805309B0 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 *     ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x180538F30 (-CloseDW@CMenuBand@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CToolBand::CloseDW(CToolBand *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  return 0LL;
}
