/*
 * XREFs of sub_18031A298 @ 0x18031A298
 * Callers:
 *     sub_18031A350 @ 0x18031A350 (sub_18031A350.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031A298(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805BB080;
  *(_QWORD *)(a1 + 16) = off_1805BB168;
  *(_QWORD *)(a1 + 24) = off_1805B1D38;
  *(_QWORD *)(a1 + 32) = off_1805B1D00;
  *(_QWORD *)(a1 + 56) = off_1805B8538;
  *(_QWORD *)(a1 + 64) = off_1805BAF10;
  *(_QWORD *)(a1 + 72) = off_1805BAFC8;
  *(_DWORD *)(a1 + 196) = 1000;
  sub_180071A98((__int64 *)(a1 + 328));
  v2 = *(_QWORD *)(a1 + 336);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  sub_1800444F8((__int64 *)(a1 + 336));
  return sub_18002C780(a1);
}
