/*
 * XREFs of ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1800F0AC0
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800EE77C (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?Release@CPerfTrackProvider@@WFA@EAAKXZ @ 0x18012EEC0 (-Release@CPerfTrackProvider@@WFA@EAAKXZ.c)
 * Callees:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1800F0B00 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CPerfTrackProvider::Release(CPerfTrackProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CPerfTrackProvider::`vector deleting destructor'(this, 1u);
  return v1;
}
