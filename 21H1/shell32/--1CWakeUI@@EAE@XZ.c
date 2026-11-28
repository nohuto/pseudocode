/*
 * XREFs of ??1CWakeUI@@EAE@XZ @ 0x69C4242E
 * Callers:
 *     ??_GCWakeUI@@EAEPAXI@Z @ 0x69C425C0 (--_GCWakeUI@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CWakeUI::~CWakeUI(CWakeUI *this)
{
  DirectUI::DUIXmlParser *v2; // ecx

  v2 = (DirectUI::DUIXmlParser *)*((_DWORD *)this + 6);
  *(_DWORD *)this = &CWakeUI::`vftable';
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  if ( *((_BYTE *)this + 20) )
  {
    UnInitThread();
    UnInitProcessPriv(&_ImageBase);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 10);
  CoTaskMemFree(*((LPVOID *)this + 9));
  *((_DWORD *)this + 2) = -1073741823;
}
