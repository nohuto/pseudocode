/*
 * XREFs of ??1CDropShadowAdorner@@MAE@XZ @ 0x69C1F808
 * Callers:
 *     ??1CSprocketsAdorner@@MAE@XZ @ 0x69C1F86F (--1CSprocketsAdorner@@MAE@XZ.c)
 *     ??_ECDropShadowAdorner@@MAEPAXI@Z @ 0x69C1F9C0 (--_ECDropShadowAdorner@@MAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDropShadowAdorner::~CDropShadowAdorner(CDropShadowAdorner *this)
{
  *(_DWORD *)this = &CDropShadowAdorner::`vftable';
  if ( !RtlDllShutdownInProgress() )
  {
    DeleteObject(*((HGDIOBJ *)this + 16));
    *((_DWORD *)this + 16) = 0;
    if ( *((_DWORD *)this + 17) )
      DeleteDC(*((HDC *)this + 17));
  }
  *(_DWORD *)this = &CAdornerBase::`vftable';
}
