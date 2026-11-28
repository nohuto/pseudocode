/*
 * XREFs of sub_18010C6A0 @ 0x18010C6A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180073EA0 @ 0x180073EA0 (sub_180073EA0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18010C6A0(__int64 a1)
{
  __int64 v2; // rcx

  sub_180073EA0(a1 + 320, 0LL);
  IUnknown_SetSite(*(IUnknown **)(a1 + 416), 0LL);
  CoDisconnectObject((LPUNKNOWN)(a1 + 384), 0);
  v2 = *(_QWORD *)(a1 + 416);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, *(unsigned int *)(a1 + 432));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 416) + 16LL))(*(_QWORD *)(a1 + 416));
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  sub_180071A98((__int64 *)(a1 + 544));
  sub_180071A98((__int64 *)(a1 + 552));
  sub_18001DEC0((__int64 *)(a1 + 496));
  sub_18001DEC0((__int64 *)(a1 + 568));
  *(_BYTE *)(a1 + 424) = 1;
  DirectUI::HWNDHost::OnDestroy((DirectUI::HWNDHost *)a1);
}
