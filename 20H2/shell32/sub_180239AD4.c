/*
 * XREFs of sub_180239AD4 @ 0x180239AD4
 * Callers:
 *     sub_18006C230 @ 0x18006C230 (sub_18006C230.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180239AD4(__int64 a1, _DWORD *a2)
{
  HRESULT v3; // eax
  int v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_18062AB68, 0LL, 1u, &stru_18062AB20, &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 232LL))(ppv);
    if ( v4 >= 0 )
      *a2 = 1;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 1742, (int)"shell\\shell32\\lowdisk.cpp", v3);
  }
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v4;
}
