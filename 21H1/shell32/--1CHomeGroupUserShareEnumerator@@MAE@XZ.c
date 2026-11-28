/*
 * XREFs of ??1CHomeGroupUserShareEnumerator@@MAE@XZ @ 0x69C6195D
 * Callers:
 *     ??_GCHomeGroupUserShareEnumerator@@MAEPAXI@Z @ 0x69C61A30 (--_GCHomeGroupUserShareEnumerator@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ @ 0x69B48EBF (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ.c)
 *     ?Release@CHomeGroupUserFolder@@UAGKXZ @ 0x69C62EC0 (-Release@CHomeGroupUserFolder@@UAGKXZ.c)
 */

void __thiscall CHomeGroupUserShareEnumerator::~CHomeGroupUserShareEnumerator(CHomeGroupUserShareEnumerator *this)
{
  CHomeGroupUserFolder *v2; // [esp-4h] [ebp-18h]

  v2 = (CHomeGroupUserFolder *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &CHomeGroupUserShareEnumerator::`vftable';
  CHomeGroupUserFolder::Release(v2);
  LocalFree(*((HLOCAL *)this + 6));
  if ( *((_DWORD *)this + 7) )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((HDPA *)this + 7);
  *(_DWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
}
