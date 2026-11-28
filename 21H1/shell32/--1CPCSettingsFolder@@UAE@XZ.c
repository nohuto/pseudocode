/*
 * XREFs of ??1CPCSettingsFolder@@UAE@XZ @ 0x69AA744E
 * Callers:
 *     ??_ECPCSettingsFolder@@UAEPAXI@Z @ 0x69AA76D0 (--_ECPCSettingsFolder@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ @ 0x698EBD4E (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPCSettingsFolder::~CPCSettingsFolder(CPCSettingsFolder *this)
{
  void *v2; // eax

  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 17);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 16);
  v2 = (void *)*((_DWORD *)this + 15);
  *((_DWORD *)this + 15) = 0;
  CoTaskMemFree(v2);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 14);
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>((_DWORD *)this + 11);
  *((_DWORD *)this + 10) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 8);
}
