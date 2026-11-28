/*
 * XREFs of ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x1800FFB90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1800746D0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 68);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 69);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 71);
  *((_BYTE *)this + 424) = 1;
  DirectUI::HWNDHost::OnDestroy(this);
}
