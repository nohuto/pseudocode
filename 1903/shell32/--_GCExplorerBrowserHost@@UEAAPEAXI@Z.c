/*
 * XREFs of ??_GCExplorerBrowserHost@@UEAAPEAXI@Z @ 0x1803FFD30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CExplorerBrowserHost *__fastcall CExplorerBrowserHost::`scalar deleting destructor'(
        CExplorerBrowserHost *this,
        char a2)
{
  DirectUI::HWNDHost::~HWNDHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
