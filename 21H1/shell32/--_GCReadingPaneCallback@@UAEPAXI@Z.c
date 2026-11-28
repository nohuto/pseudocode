/*
 * XREFs of ??_GCReadingPaneCallback@@UAEPAXI@Z @ 0x698C2988
 * Callers:
 *     ?Release@CReadingPaneCallback@@UAGKXZ @ 0x698C2960 (-Release@CReadingPaneCallback@@UAGKXZ.c)
 *     ??_ECReadingPaneCallback@@W3AEPAXI@Z @ 0x699B17F0 (--_ECReadingPaneCallback@@W3AEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CReadingPaneCallback *__thiscall CReadingPaneCallback::`scalar deleting destructor'(
        CReadingPaneCallback *this,
        char a2)
{
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x14);
  return this;
}
