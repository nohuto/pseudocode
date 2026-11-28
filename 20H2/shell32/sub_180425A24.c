/*
 * XREFs of sub_180425A24 @ 0x180425A24
 * Callers:
 *     sub_180425040 @ 0x180425040 (sub_180425040.c)
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180425A24(__int64 a1)
{
  __int64 *v1; // rdi
  IUnknown *v3; // r9
  __int64 v4; // rcx
  IUnknown *v5; // rcx

  v1 = (__int64 *)(a1 + 360);
  v3 = *(IUnknown **)(a1 + 360);
  if ( v3 )
  {
    ConnectToConnectionPoint((IUnknown *)(a1 + 16), &riidEvent, 0, v3, (DWORD *)(a1 + 32), 0LL);
    sub_180071A98(v1);
  }
  v4 = *(_QWORD *)(a1 + 344);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  sub_1800444F8((__int64 *)(a1 + 344));
  sub_1800DE7B0((__int64 *)(a1 + 352));
  v5 = *(IUnknown **)(a1 + 336);
  if ( v5 )
  {
    IUnknown_SetSite(v5, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 336) + 32LL))(*(_QWORD *)(a1 + 336));
  }
  return sub_1800444F8((__int64 *)(a1 + 336));
}
