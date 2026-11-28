/*
 * XREFs of ??1COtherUserEnumerator@@MAE@XZ @ 0x69B6838D
 * Callers:
 *     ??_ECOtherUserEnumerator@@MAEPAXI@Z @ 0x69B684C0 (--_ECOtherUserEnumerator@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     ?Release@COtherUsersFolder@@UAGKXZ @ 0x6995FAE0 (-Release@COtherUsersFolder@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ @ 0x69B48EBF (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ.c)
 */

void __thiscall COtherUserEnumerator::~COtherUserEnumerator(COtherUserEnumerator *this)
{
  COtherUsersFolder *v2; // [esp-4h] [ebp-18h]

  v2 = (COtherUsersFolder *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &COtherUserEnumerator::`vftable';
  COtherUsersFolder::Release(v2);
  if ( *((_DWORD *)this + 7) )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((HDPA *)this + 7);
  if ( *((_DWORD *)this + 6) )
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy((HDPA *)this + 6);
  *(_DWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
}
