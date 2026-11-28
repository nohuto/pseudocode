/*
 * XREFs of sub_18025C660 @ 0x18025C660
 * Callers:
 *     sub_18025CD28 @ 0x18025CD28 (sub_18025CD28.c)
 *     sub_18025EFE0 @ 0x18025EFE0 (sub_18025EFE0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180250104 @ 0x180250104 (sub_180250104.c)
 *     sub_18025B60C @ 0x18025B60C (sub_18025B60C.c)
 *     sub_18026227C @ 0x18026227C (sub_18026227C.c)
 *     sub_180262DC0 @ 0x180262DC0 (sub_180262DC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025C660(IUnknown *punkSite, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HWND v7; // rsi
  int v8; // ebx
  LPVOID v9; // rax
  __int64 v10; // rdi
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-10h] BYREF

  *a5 = 0LL;
  sub_1800C09A0(punkSite, &phwnd);
  v7 = phwnd;
  v8 = sub_180262DC0(a2, phwnd, 0LL, &v14);
  if ( v8 >= 0 )
  {
    v8 = sub_18026227C(punkSite, (__int64)v13, (__int64)&v12);
    if ( v8 >= 0 )
    {
      v9 = sub_180040F50(0x58uLL);
      v13[1] = (__int64)v9;
      if ( v9 )
        v10 = sub_18025B60C((__int64)v9, (__int64)punkSite, (__int64)v7, v13[0], v14, v12);
      else
        v10 = 0LL;
      if ( v10 )
      {
        v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_1805FFA68, a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      else
      {
        v8 = -2147024882;
      }
      sub_180250104(v13[0]);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v8;
}
