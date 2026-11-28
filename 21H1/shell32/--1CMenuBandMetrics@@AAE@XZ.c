/*
 * XREFs of ??1CMenuBandMetrics@@AAE@XZ @ 0x698D0F3A
 * Callers:
 *     ??1CMenuBand@@EAE@XZ @ 0x698CEF44 (--1CMenuBand@@EAE@XZ.c)
 *     ?OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DEE50 (-OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?Release@CMenuBandMetrics@@UAGKXZ @ 0x69CD5980 (-Release@CMenuBandMetrics@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuBandMetrics::~CMenuBandMetrics(CMenuBandMetrics *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 8) == 0;
  *(_DWORD *)this = &CMenuBandMetrics::`vftable';
  if ( !v2 )
    DeleteObject(*((HGDIOBJ *)this + 8));
  if ( *((_DWORD *)this + 9) )
    DeleteObject(*((HGDIOBJ *)this + 9));
  if ( *((_DWORD *)this + 10) )
    DeleteObject(*((HGDIOBJ *)this + 10));
  if ( *((_DWORD *)this + 11) )
    DeleteObject(*((HGDIOBJ *)this + 11));
  if ( *((_DWORD *)this + 12) )
    DeleteObject(*((HGDIOBJ *)this + 12));
  if ( *((_DWORD *)this + 13) )
    DeleteObject(*((HGDIOBJ *)this + 13));
}
