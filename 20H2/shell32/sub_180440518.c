/*
 * XREFs of sub_180440518 @ 0x180440518
 * Callers:
 *     sub_1804451B0 @ 0x1804451B0 (sub_1804451B0.c)
 * Callees:
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180440518(__int64 a1)
{
  __int64 v2; // rbx
  int (__fastcall *v3)(__int64, __int64, void *, __int64 *); // rdi
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v6; // [rsp+38h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]

  ppv = 0LL;
  sub_18001DEC0((__int64 *)&ppv);
  if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)a1, &stru_1805F46A0, &ppv) >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    sub_1800B14A0((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)sub_180002F2C((__int64)ppv, &v8) >= 0 )
    {
      v7 = 0LL;
      sub_18001DEC0(&v7);
      if ( (int)FECommon_CSyncRootManager_CreateInstance(&stru_1805FEA30, &v7) >= 0 )
      {
        v6 = 0LL;
        v2 = v7;
        v3 = *(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v7 + 48LL);
        sub_18001D3AC(&v6);
        if ( v3(v2, v8, &unk_180641678, &v6) >= 0 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v6 + 72LL))(v6, ppv);
        sub_18001D3AC(&v6);
      }
      sub_18001DEC0(&v7);
    }
    sub_1800B14A0((__int64)&v8);
  }
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 8LL));
  CoTaskMemFree(*(LPVOID *)a1);
  sub_18001DEC0((__int64 *)&ppv);
  return 0LL;
}
