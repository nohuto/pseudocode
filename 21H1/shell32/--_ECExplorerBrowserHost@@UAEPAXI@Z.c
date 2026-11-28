/*
 * XREFs of ??_ECExplorerBrowserHost@@UAEPAXI@Z @ 0x69BFC3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CExplorerBrowserHost *__thiscall CExplorerBrowserHost::`vector deleting destructor'(
        CExplorerBrowserHost *this,
        char a2)
{
  DirectUI::HWNDHost::~HWNDHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
