/*
 * XREFs of sub_1801FFA78 @ 0x1801FFA78
 * Callers:
 *     sub_1801F8B38 @ 0x1801F8B38 (sub_1801F8B38.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E6554 @ 0x1801E6554 (sub_1801E6554.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801FFA78(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147023673;
  if ( *a3 )
  {
    v8 = 0LL;
    (***(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1232))(*(_QWORD *)(a1 + 1232), &unk_1805F5A60, &v8);
    if ( v8 && (sub_18006C028(*(_QWORD *)(a1 + 1304)) & 0x80000) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 120LL))(v8, 1LL);
    v6 = sub_1801E6554(a2, *(_QWORD *)(a1 + 584), a3);
    if ( v8 && (sub_18006C028(*(_QWORD *)(a1 + 1304)) & 0x80000) == 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 120LL))(v8, 0LL);
    sub_1800E2310(&v8);
  }
  return v6;
}
