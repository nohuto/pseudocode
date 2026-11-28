/*
 * XREFs of ??_GCNewItemCommand@@UAEPAXI@Z @ 0x698F0FB0
 * Callers:
 *     ?Release@CNewItemCommand@@UAGKXZ @ 0x698F0F80 (-Release@CNewItemCommand@@UAGKXZ.c)
 *     ?Release@CHistoryCommand@@UAGKXZ @ 0x69A9B2B0 (-Release@CHistoryCommand@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CNewItemCommand *__thiscall CNewItemCommand::`scalar deleting destructor'(CNewItemCommand *this, char a2)
{
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
