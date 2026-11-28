/*
 * XREFs of ?CloseDW@CToolBand@@UEAAJK@Z @ 0x180517CB0
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x1805069D0 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 *     ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x18050EE80 (-CloseDW@CMenuBand@@UEAAJK@Z.c)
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
