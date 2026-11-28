/*
 * XREFs of sub_180271A6C @ 0x180271A6C
 * Callers:
 *     sub_180270EF0 @ 0x180270EF0 (sub_180270EF0.c)
 *     sub_1802736DC @ 0x1802736DC (sub_1802736DC.c)
 * Callees:
 *     sub_180012124 @ 0x180012124 (sub_180012124.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180270174 @ 0x180270174 (sub_180270174.c)
 *     sub_1802720D8 @ 0x1802720D8 (sub_1802720D8.c)
 *     sub_180573F64 @ 0x180573F64 (sub_180573F64.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180271A6C(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  int v4; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, void *, __int64 *); // rdi
  LPVOID v7; // rax
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  *a2 = 0LL;
  v3 = sub_180573F64(pszPath);
  if ( v3 >= 0 )
  {
    v12 = 0LL;
    sub_18001DEC0(&v12);
    v3 = sub_180012124(pszPath, 16, &stru_1805F46A0, (void **)&v12);
    if ( v3 >= 0 )
    {
      ppv = 0LL;
      sub_18001D3AC((__int64 *)&ppv);
      v3 = CoCreateInstance(&stru_180601FF0, 0LL, 3u, &stru_180604C68, &ppv);
      if ( v3 >= 0 )
      {
        v11 = 0LL;
        v4 = sub_1802720D8();
        sub_18001D3AC(&v11);
        v3 = sub_180270174(v12, 2u, v4, &v11);
        if ( v3 >= 0 )
        {
          v10 = 0LL;
          v5 = ppv;
          v6 = **(__int64 (__fastcall ***)(LPVOID, void *, __int64 *))ppv;
          sub_18001D3AC(&v10);
          v3 = v6(v5, &unk_18062D300, &v10);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v11);
            if ( v3 >= 0 )
            {
              v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *))(*(_QWORD *)ppv + 56LL))(
                     ppv,
                     27LL,
                     &unk_1806D5550);
              if ( v3 >= 0 )
              {
                v7 = ppv;
                ppv = 0LL;
                *a2 = v7;
              }
            }
          }
          sub_18001D3AC(&v10);
        }
        sub_18001D3AC(&v11);
      }
      sub_18001D3AC((__int64 *)&ppv);
    }
    sub_18001DEC0(&v12);
  }
  return (unsigned int)v3;
}
