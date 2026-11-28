/*
 * XREFs of ?Release@CFlyoutMenuCallback@@UEAAKXZ @ 0x1804A78C0
 * Callers:
 *     ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ @ 0x1804A7C50 (-ShowFlyout@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x1800A2CE0 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 */

__int64 __fastcall CFlyoutMenuCallback::Release(CFlyoutMenuCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFlyoutMenuCallback::`vftable';
    CMenuToolbarBase::Release((CMenuToolbarBase *)(*((_QWORD *)this + 1) + 376LL));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
