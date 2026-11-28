/*
 * XREFs of sub_18031C1D0 @ 0x18031C1D0
 * Callers:
 *     sub_18031BE30 @ 0x18031BE30 (sub_18031BE30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180479E40 @ 0x180479E40 (sub_180479E40.c)
 */

__int64 __fastcall sub_18031C1D0(__int64 a1, __int64 a2)
{
  HRESULT v3; // ebx
  LPVOID v5; // [rsp+30h] [rbp-18h] BYREF

  v3 = CoCreateInstance(&stru_18060AD58, 0LL, 1u, &stru_18060F580, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_180479E40(v5, a2, 18LL);
    if ( v3 == -2147023728 )
      v3 = 1;
    (*(void (**)(void))(*(_QWORD *)v5 + 16LL))();
  }
  return (unsigned int)v3;
}
