/*
 * XREFs of ??1CPCSettingsEnum@@UAE@XZ @ 0x69AA73DB
 * Callers:
 *     ??_GCPCSettingsEnum@@UAEPAXI@Z @ 0x69AA76A0 (--_GCPCSettingsEnum@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ @ 0x6996D063 (-InternalRelease@-$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPCSettingsEnum::~CPCSettingsEnum(CPCSettingsEnum *this)
{
  if ( *((_DWORD *)this + 15) )
  {
    _free(*((void **)this + 15));
    *((_DWORD *)this + 15) = 0;
  }
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  Microsoft::WRL::ComPtr<IItemCollection>::InternalRelease((int *)this + 13);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 12);
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 5);
}
