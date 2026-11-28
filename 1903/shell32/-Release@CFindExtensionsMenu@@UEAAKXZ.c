/*
 * XREFs of ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18027CE50
 * Callers:
 *     SHFind_InitMenuPopup @ 0x18027D720 (SHFind_InitMenuPopup.c)
 * Callees:
 *     DSA_Destroy @ 0x180031380 (DSA_Destroy.c)
 *     HDXA_Destroy @ 0x18003DF04 (HDXA_Destroy.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
    operator delete(this);
  }
  return v2;
}
