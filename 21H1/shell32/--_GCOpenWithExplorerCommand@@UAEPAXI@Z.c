/*
 * XREFs of ??_GCOpenWithExplorerCommand@@UAEPAXI@Z @ 0x698E2C30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

COpenWithExplorerCommand *__thiscall COpenWithExplorerCommand::`scalar deleting destructor'(
        COpenWithExplorerCommand *this,
        char a2)
{
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
