/*
 * XREFs of sub_1804E5ECC @ 0x1804E5ECC
 * Callers:
 *     sub_1804E6630 @ 0x1804E6630 (sub_1804E6630.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E5ECC(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_18064A488, 0LL, 1u, &stru_18064A478, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &unk_1806075F0,
           &unk_1806075E0,
           a3);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 16;
  }
  else
  {
    v6 = 15;
  }
  sub_18006CA9C(
    (int)retaddr,
    v6,
    (int)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostcreatebrokeredobjecthelpers.h",
    v4);
LABEL_7:
  sub_18001D3AC((__int64 *)&ppv);
  return v5;
}
