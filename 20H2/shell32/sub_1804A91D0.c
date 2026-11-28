/*
 * XREFs of sub_1804A91D0 @ 0x1804A91D0
 * Callers:
 *     sub_1804A9010 @ 0x1804A9010 (sub_1804A9010.c)
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_1803C6860 @ 0x1803C6860 (sub_1803C6860.c)
 *     sub_1804A90B4 @ 0x1804A90B4 (sub_1804A90B4.c)
 *     sub_180514768 @ 0x180514768 (sub_180514768.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall sub_1804A91D0(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64, __int64, LPVOID *, const IID *, _QWORD, struct Concurrency::details::IThreadProxyFactory **); // rdi
  __int64 v5; // rax
  LPVOID v7; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  struct Concurrency::details::IThreadProxyFactory *v9; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF

  v12 = 0LL;
  v2 = sub_1800626CC(
         *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 208),
         (__int64)&stru_1805F47A8,
         &v12,
         &pv);
  if ( v2 >= 0 )
  {
    v9 = 0LL;
    v3 = v12;
    v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID *, const IID *, _QWORD, struct Concurrency::details::IThreadProxyFactory **))(*(_QWORD *)v12 + 80LL);
    v5 = sub_1804A90B4((DirectUI::Element *)a1);
    v2 = v4(v3, v5, 1LL, &pv, &stru_1805F4A18, 0LL, &v9);
    if ( v2 >= 0 )
    {
      sub_18028D3C8((__int64 *)&v7, (__int64 *)&v9);
      v11 = 0LL;
      if ( (int)sub_180514768(v9) >= 0 )
        sub_1800B6DA8(&v7, v11);
      Point = 0LL;
      GetCursorPos(&Point);
      v2 = sub_1803C6860(v7, 0LL, 0, Point.x, Point.y, 0LL);
      sub_1800E2310(&v11);
      sub_1800E2310((__int64 *)&v7);
    }
    CoTaskMemFree(pv);
    sub_1800E2310((__int64 *)&v9);
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 + 216) + 44LL);
  sub_1800E2310(&v12);
  return v2 >= 0;
}
