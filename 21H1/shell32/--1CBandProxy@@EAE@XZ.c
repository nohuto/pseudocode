/*
 * XREFs of ??1CBandProxy@@EAE@XZ @ 0x698EDC12
 * Callers:
 *     ??_GCBandProxy@@EAEPAXI@Z @ 0x698EDBEE (--_GCBandProxy@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBandProxy::~CBandProxy(CBandProxy *this)
{
  *(_DWORD *)this = &CBandProxy::`vftable'{for `IShellBandProxy'};
  *((_DWORD *)this + 1) = &CBandProxy::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 3) = &CBandProxy::`vftable'{for `IServiceProvider'};
  SafeRelease<ICapabilities>((int *)this + 6);
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
