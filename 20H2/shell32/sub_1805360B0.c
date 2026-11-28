/*
 * XREFs of sub_1805360B0 @ 0x1805360B0
 * Callers:
 *     sub_18053554C @ 0x18053554C (sub_18053554C.c)
 *     sub_180554534 @ 0x180554534 (sub_180554534.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180536BBC @ 0x180536BBC (sub_180536BBC.c)
 */

__int64 __fastcall sub_1805360B0(__int64 a1, __int64 a2)
{
  if ( (*(_BYTE *)(a1 - 40) & 1) != 0 )
    sub_180536BBC(a1 - 144);
  sub_180071A98((__int64 *)(a1 + 48));
  sub_1800DE7B0((__int64 *)(a1 + 32));
  *(_QWORD *)(a1 + 48) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    IUnknown_QueryService(*(IUnknown **)(a1 + 48), &SID_SMenuPopup, &stru_18060C210, (void **)(a1 + 32));
  }
  else
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 144) + 64LL))(a1 - 144, 0LL);
  }
  return 0LL;
}
