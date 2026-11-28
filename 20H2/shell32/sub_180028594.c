/*
 * XREFs of sub_180028594 @ 0x180028594
 * Callers:
 *     sub_180028474 @ 0x180028474 (sub_180028474.c)
 * Callees:
 *     sub_1800286D0 @ 0x1800286D0 (sub_1800286D0.c)
 *     sub_180028724 @ 0x180028724 (sub_180028724.c)
 *     sub_1800287C8 @ 0x1800287C8 (sub_1800287C8.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800C5088 @ 0x1800C5088 (sub_1800C5088.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180028594(__int64 a1, char a2)
{
  int v4; // edi
  int v5; // r8d
  __int64 v7; // [rsp+50h] [rbp-28h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h] BYREF

  v8 = 0LL;
  v4 = sub_1800C5088(
         *(_QWORD *)(a1 + 216),
         (unsigned int)&CLSID_IFrameManager,
         (unsigned int)&qword_1805FE128,
         (unsigned int)&stru_1805FE138,
         (__int64)&v8);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    LOBYTE(v5) = a2;
    v4 = sub_1800287C8(
           a1,
           *(_QWORD *)(a1 + 216),
           v5,
           *(_QWORD *)(a1 + 264),
           *(_DWORD *)(a1 + 272),
           *(_QWORD *)(a1 + 280),
           *(_DWORD *)(a1 + 288));
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64))(*(_QWORD *)v8 + 24LL))(
             v8,
             v7,
             &unk_1805FE118,
             1LL);
      if ( v4 >= 0 )
      {
        sub_1800286D0(a1);
        sub_1800B6DA8(a1 + 296, v7);
        sub_180028724(a1, 0LL);
      }
    }
    sub_1800E2310(&v7);
  }
  sub_1800E2310(&v8);
  return (unsigned int)v4;
}
