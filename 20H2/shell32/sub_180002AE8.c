/*
 * XREFs of sub_180002AE8 @ 0x180002AE8
 * Callers:
 *     sub_180002A04 @ 0x180002A04 (sub_180002A04.c)
 * Callees:
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180002AE8(IUnknown *punk, _QWORD *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HWND, const IID *, _QWORD *); // rdi
  HWND phwnd; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(punk, &guidService, &riid, &ppvOut);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v4 = (*(__int64 (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &stru_1805F47A8,
           &v9);
    if ( v4 >= 0 )
    {
      v5 = v9;
      v6 = *(__int64 (__fastcall **)(__int64, HWND, const IID *, _QWORD *))(*(_QWORD *)v9 + 64LL);
      sub_1800C09A0(punk, &phwnd);
      v4 = v6(v5, phwnd, &stru_1805F6698, a2);
    }
    sub_1800E2310(&v9);
  }
  sub_1800E2310(&ppvOut);
  return (unsigned int)v4;
}
