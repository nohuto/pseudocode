/*
 * XREFs of sub_180202FF4 @ 0x180202FF4
 * Callers:
 *     sub_180203A30 @ 0x180203A30 (sub_180203A30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180202FF4(__int64 a1, IID *a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  LPVOID v7; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF
  IID rclsid; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  *a2 = stru_180602260;
  v5 = PSGetPropertyDescription((const PROPERTYKEY *const)(a1 + 112), &stru_1805FE380, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, IID *))(*(_QWORD *)ppv + 24LL))(ppv, 2LL, &rclsid);
    if ( v5 >= 0 )
    {
      v5 = CoCreateInstance(&rclsid, 0LL, 3u, &stru_18060DCA0, &v7);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)v7 + 24LL))(v7, ppv, 2LL);
        if ( v5 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))v7)(v7, &stru_18060DCA0, a3);
          if ( v5 >= 0 )
            *a2 = rclsid;
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
