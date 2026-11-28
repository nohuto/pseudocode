/*
 * XREFs of sub_180412724 @ 0x180412724
 * Callers:
 *     sub_180027988 @ 0x180027988 (sub_180027988.c)
 * Callees:
 *     sub_1800C5088 @ 0x1800C5088 (sub_1800C5088.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180411130 @ 0x180411130 (sub_180411130.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180412724(__int64 a1, __int64 a2)
{
  int v4; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  v4 = sub_1800C5088(
         *(IUnknown **)(a1 + 216),
         &CLSID_IFrameManager,
         (__int64)&qword_1805FE128,
         (__int64)&stru_1805FE138,
         &v7);
  if ( v4 >= 0 )
  {
    punk = 0LL;
    v4 = sub_180411130(a2, &punk);
    if ( v4 >= 0 )
    {
      IUnknown_Set((IUnknown **)(a1 + 280), punk);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64))(*(_QWORD *)v7 + 24LL))(
             v7,
             *(_QWORD *)(a1 + 280),
             &unk_180627780,
             1LL);
    }
    sub_1800E2310((__int64 *)&punk);
  }
  sub_1800E2310(&v7);
  return (unsigned int)v4;
}
