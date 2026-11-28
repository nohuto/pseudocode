/*
 * XREFs of ??1CControlPanelItem@@AAE@XZ @ 0x698AA3FD
 * Callers:
 *     ?Release@CControlPanelItem@@QAEKXZ @ 0x698AA3CE (-Release@CControlPanelItem@@QAEKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CControlPanelItem::~CControlPanelItem(CControlPanelItem *this)
{
  if ( *((_DWORD *)this + 516) )
    DestroyIcon(*((HICON *)this + 516));
  if ( *((_DWORD *)this + 517) )
    DestroyIcon(*((HICON *)this + 517));
  CoTaskMemFree(*((LPVOID *)this + 518));
  CoTaskMemFree(*((LPVOID *)this + 520));
  CoTaskMemFree(*((LPVOID *)this + 521));
}
