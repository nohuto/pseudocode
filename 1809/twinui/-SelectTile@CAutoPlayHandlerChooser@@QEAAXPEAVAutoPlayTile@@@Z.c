/*
 * XREFs of ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x18015436C
 * Callers:
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180153AA0 (-OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x1801563F4 (-_OnDownloadComplete@AutoPlayTile@@AEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x180153338 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::SelectTile(CAutoPlayHandlerChooser *this, struct AutoPlayTile *a2)
{
  struct IAutoplayHandler *v3; // rdi
  struct IAutoplayHandler *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  AutoPlayTile::GetHandler(a2, &v4);
  v3 = v4;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 30, (__int64)v4);
    (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v3 + 16LL))(v3);
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 96LL))(this, 0LL);
  }
  else
  {
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 88LL))(this, 0LL);
  }
}
