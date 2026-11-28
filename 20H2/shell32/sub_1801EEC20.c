/*
 * XREFs of sub_1801EEC20 @ 0x1801EEC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180078580 @ 0x180078580 (sub_180078580.c)
 *     sub_180078D88 @ 0x180078D88 (sub_180078D88.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EBE28 @ 0x1801EBE28 (sub_1801EBE28.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1804330A8 @ 0x1804330A8 (sub_1804330A8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801EEC20(__int64 a1, _QWORD *a2)
{
  IUnknown *v4; // rbx
  __int64 v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v4 = (IUnknown *)(a1 - 328);
  if ( sub_1801EBE28(a1 - 328) )
  {
    sub_180078580(v6, *(IUnknown **)(a1 + 224));
    sub_1804330A8(v4);
    sub_180078D88((__int64)v6);
    if ( v7 )
    {
      sub_1801F7F00(v4, v7, 144LL, *a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return 0LL;
}
