/*
 * XREFs of sub_180415810 @ 0x180415810
 * Callers:
 *     sub_1800F2120 @ 0x1800F2120 (sub_1800F2120.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800C5088 @ 0x1800C5088 (sub_1800C5088.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804139D8 @ 0x1804139D8 (sub_1804139D8.c)
 *     sub_180414258 @ 0x180414258 (sub_180414258.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180415810(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v8; // edi
  LPVOID v9; // rax
  __int64 v10; // rbx
  LPVOID v12; // [rsp+30h] [rbp-38h] BYREF

  v8 = -2147024882;
  v9 = sub_180040F50(0x70uLL);
  v12 = v9;
  if ( v9 )
    v10 = sub_1804139D8((__int64)v9, a2, a3, a4);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = sub_180414258(v10, *(IUnknown **)(a1 + 216));
    if ( v8 >= 0 )
    {
      v8 = sub_1800C5088(
             *(IUnknown **)(a1 + 216),
             &CLSID_IFrameManager,
             (__int64)&qword_1805FE128,
             (__int64)&stru_1805FE138,
             &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD))(*(_QWORD *)v12 + 24LL))(
               v12,
               v10,
               &unk_180643070,
               0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v8;
}
