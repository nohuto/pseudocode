/*
 * XREFs of ??_ECChangeRecordArray@@EAEPAXI@Z @ 0x69C27B10
 * Callers:
 *     ?Release@CChangeRecordArray@@UAGKXZ @ 0x69C29900 (-Release@CChangeRecordArray@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CChangeRecordArray *__thiscall CChangeRecordArray::`vector deleting destructor'(CChangeRecordArray *this, char a2)
{
  *(_DWORD *)this = &CChangeRecordArray::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 2);
  CDSA_Base<tagITEMKEY>::Destroy((HDSA *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
