/*
 * XREFs of ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x18010C4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1800C30F0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::OnDestroy(CProperTreeHost *this)
{
  __int64 v2; // rcx

  CProperTreeHost::SetSite((IUnknown **)this + 40, 0LL);
  IUnknown_SetSite(*((IUnknown **)this + 52), 0LL);
  CoDisconnectObject((LPUNKNOWN)this + 48, 0);
  v2 = *((_QWORD *)this + 52);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, *((unsigned int *)this + 108));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 52) + 16LL))(*((_QWORD *)this + 52));
    *((_QWORD *)this + 52) = 0LL;
  }
  SafeRelease<IShellView>((__int64 *)this + 68);
  SafeRelease<IShellView>((__int64 *)this + 69);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 71);
  *((_BYTE *)this + 424) = 1;
  DirectUI::HWNDHost::OnDestroy(this);
}
