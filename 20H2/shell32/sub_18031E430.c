/*
 * XREFs of sub_18031E430 @ 0x18031E430
 * Callers:
 *     sub_18031E36C @ 0x18031E36C (sub_18031E36C.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031EA04 @ 0x18031EA04 (sub_18031EA04.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031E430(__int64 a1, __int64 a2, IUnknown *a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-30h] BYREF

  *a4 = 0LL;
  ppvOut = 0LL;
  v6 = IUnknown_QueryService(a3, &IID_IShellFolderViewCB, &stru_18060DB80, &ppvOut);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           84LL,
           0LL,
           &v8);
    if ( v6 >= 0 )
    {
      v6 = -2147467259;
      if ( v9 )
      {
        v6 = sub_18031EA04(a1, v9, a4);
        sub_1800DE7B0(&v9);
      }
      if ( v8 )
      {
        if ( v6 < 0 )
          v6 = sub_18031EA04(a1, v8, a4);
        sub_1800DE7B0(&v8);
      }
    }
  }
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v6;
}
