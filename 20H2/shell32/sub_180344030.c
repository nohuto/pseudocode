/*
 * XREFs of sub_180344030 @ 0x180344030
 * Callers:
 *     sub_1803441F8 @ 0x1803441F8 (sub_1803441F8.c)
 *     sub_1805642D4 @ 0x1805642D4 (sub_1805642D4.c)
 *     sub_1805643A4 @ 0x1805643A4 (sub_1805643A4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800C3344 @ 0x1800C3344 (sub_1800C3344.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026E640 @ 0x18026E640 (sub_18026E640.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180344030(__int64 a1, __int64 a2, LPWSTR *a3)
{
  signed int v5; // ebx
  unsigned __int16 v6; // r15
  PSID v7; // rdi
  LPVOID pv; // [rsp+40h] [rbp-39h] BYREF
  PSID Sid; // [rsp+48h] [rbp-31h] BYREF
  __int128 v11; // [rsp+50h] [rbp-29h] BYREF
  int v12; // [rsp+60h] [rbp-19h]
  unsigned __int16 v13; // [rsp+70h] [rbp-9h] BYREF
  __int64 v14; // [rsp+78h] [rbp-1h] BYREF
  __int128 v15; // [rsp+80h] [rbp+7h] BYREF
  int v16; // [rsp+90h] [rbp+17h]

  *a3 = 0LL;
  v14 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v15 = xmmword_18064F858;
  v16 = 100;
  v5 = sub_1800C3344(&v14, &v15, (LARGE_INTEGER *)&pv);
  if ( v5 >= 0 )
  {
    v11 = xmmword_18064F840;
    v12 = 100;
    v5 = sub_18026E640(&v14, &v11, (IID *)&v15);
    if ( v5 >= 0 )
    {
      v13 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int128 *, _QWORD, _QWORD, unsigned __int16 *))(*(_QWORD *)a2 + 48LL))(
             a2,
             pv,
             &v15,
             0LL,
             0LL,
             &v13);
      if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024774 )
      {
        v6 = v13;
        v5 = sub_1800A6D5C(0x80000000LL, 64, v13, &Sid);
        if ( v5 >= 0 )
        {
          v7 = Sid;
          v5 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int128 *, _QWORD, PSID, unsigned __int16 *))(*(_QWORD *)a2 + 48LL))(
                 a2,
                 pv,
                 &v15,
                 v6,
                 Sid,
                 &v13);
          if ( v5 >= 0 )
            v5 = !ConvertSidToStringSidW(v7, a3) ? 0x80004005 : 0;
          LocalFree(v7);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  sub_18001D3AC(&v14);
  return (unsigned int)v5;
}
