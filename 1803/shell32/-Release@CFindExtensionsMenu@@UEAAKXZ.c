/*
 * XREFs of ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18022E450
 * Callers:
 *     SHFind_InitMenuPopup @ 0x18022EC50 (SHFind_InitMenuPopup.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 *     HDXA_Destroy @ 0x18009AF98 (HDXA_Destroy.c)
 */

__int64 __fastcall CFindExtensionsMenu::Release(CFindExtensionsMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFindExtensionsMenu::`vftable';
    HDXA_Destroy(*((HDSA *)this + 2));
    DSA_Destroy(*((HDSA *)this + 4));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
