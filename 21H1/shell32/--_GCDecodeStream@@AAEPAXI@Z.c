/*
 * XREFs of ??_GCDecodeStream@@AAEPAXI@Z @ 0x698A6157
 * Callers:
 *     ?Release@CDecodeStream@@UAGKXZ @ 0x698A6130 (-Release@CDecodeStream@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDecodeStream *__thiscall CDecodeStream::`scalar deleting destructor'(CDecodeStream *this, unsigned int a2)
{
  *(_DWORD *)this = &CDecodeStream::`vftable';
  SafeRelease<IFolderFilter>((char *)this + 4);
  operator delete(this, (const struct std::nothrow_t *)0x228);
  return this;
}
