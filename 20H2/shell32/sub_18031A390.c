/*
 * XREFs of sub_18031A390 @ 0x18031A390
 * Callers:
 *     sub_180132600 @ 0x180132600 (sub_180132600.c)
 * Callees:
 *     sub_180024840 @ 0x180024840 (sub_180024840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031A390(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, IUnknown **), int a3)
{
  int v5; // ebx
  __int64 v6; // rax
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  IID rclsid; // [rsp+40h] [rbp-28h] BYREF

  v5 = sub_180024840(a1, a2, a3);
  if ( v5 >= 0 )
  {
    v5 = (**a2)(a2, &stru_1805FE380, (IUnknown **)&v9);
    if ( v5 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, IID *))(*(_QWORD *)v9 + 24LL))(v9, 0LL, &rclsid) >= 0 )
      {
        v6 = 0x44B0B9A2527C9A9BLL - *(_QWORD *)&rclsid.Data1;
        if ( *(_QWORD *)&rclsid.Data1 == 0x44B0B9A2527C9A9BLL )
          v6 = 0xFBBCC211DCF0F984uLL - *(_QWORD *)rclsid.Data4;
        if ( v6 )
        {
          v5 = CoCreateInstance(&rclsid, 0LL, 3u, &stru_1805FE2B0, &ppv);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2, 0LL);
            if ( v5 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64))ppv)(ppv, &stru_1805FE2B0, a1 + 272);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v5;
}
