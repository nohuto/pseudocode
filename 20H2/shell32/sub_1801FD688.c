/*
 * XREFs of sub_1801FD688 @ 0x1801FD688
 * Callers:
 *     sub_18010375C @ 0x18010375C (sub_18010375C.c)
 *     sub_1801EC500 @ 0x1801EC500 (sub_1801EC500.c)
 *     sub_1801FFE28 @ 0x1801FFE28 (sub_1801FFE28.c)
 * Callees:
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801FD688(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF

  v11 = 0LL;
  v9 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1232))(
         *(_QWORD *)(a1 + 1232),
         &unk_1805F5A60,
         &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v11 + 96LL))(
           v11,
           a2,
           a3,
           a4,
           a5);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1304) + 88LL))(*(_QWORD *)(a1 + 1304), 0LL);
      sub_1800760F0(a1, 210, 0LL);
    }
  }
  sub_1800E2310(&v11);
  return (unsigned int)v9;
}
