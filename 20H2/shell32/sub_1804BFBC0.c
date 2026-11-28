/*
 * XREFs of sub_1804BFBC0 @ 0x1804BFBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D64F8 @ 0x1800D64F8 (sub_1800D64F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE920 @ 0x1801DE920 (sub_1801DE920.c)
 *     sub_1801E79E0 @ 0x1801E79E0 (sub_1801E79E0.c)
 *     sub_1804C0950 @ 0x1804C0950 (sub_1804C0950.c)
 *     sub_1804C10B8 @ 0x1804C10B8 (sub_1804C10B8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804BFBC0(__int64 a1, __int64 a2, __int64 a3)
{
  IUnknown *v6; // rcx
  int v8; // edx
  int v9; // ebx
  void *v10; // rcx
  HWND v12; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  v6 = *(IUnknown **)(a1 - 8);
  v8 = 40977;
  if ( !*(_BYTE *)(a1 + 24) )
    v8 = 40978;
  sub_1801E79E0(v6, v8, a3, a2);
  v9 = -2147024809;
  if ( a2 )
  {
    v12 = 0LL;
    ppvOut = 0LL;
    if ( (int)sub_1800D64F8(*(IUnknown **)(a1 - 8), (IID *)&stru_1805F62C0, &ppvOut) >= 0 )
      sub_1801DE920((IUnknown *)ppvOut, &v12);
    pv = 0LL;
    v9 = sub_1804C0950(a1 - 16, v12, &pv);
    if ( v9 >= 0 )
    {
      v14 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             a3,
             &unk_18064F0F0,
             &stru_1805F6608,
             &v14);
      if ( v9 >= 0 )
        v9 = sub_1804C10B8((LPCITEMIDLIST)pv, *(_QWORD *)(a1 - 8));
      sub_1800E2310(&v14);
    }
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
    sub_1800E2310((__int64 *)&ppvOut);
  }
  return (unsigned int)v9;
}
