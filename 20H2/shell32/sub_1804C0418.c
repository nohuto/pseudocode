/*
 * XREFs of sub_1804C0418 @ 0x1804C0418
 * Callers:
 *     sub_1804C0950 @ 0x1804C0950 (sub_1804C0950.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18041A868 @ 0x18041A868 (sub_18041A868.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804C0418(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64, const IID *, __int64 *); // rdi
  int v9; // edi
  __int64 v11; // rax
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  char v14[8]; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  *a4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a3 + 48LL))(a3, 0x1000000LL, v14) < 0 )
  {
    v13 = 0LL;
    sub_18001D3AC(&v13);
    if ( (int)sub_18041A868(0, &v13) >= 0 )
    {
      v12 = 0LL;
      v7 = v13;
      v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, const IID *, __int64 *))(*(_QWORD *)v13 + 96LL);
      sub_18001DEC0(&v12);
      v9 = v8(v7, a2, 512LL, a3, &stru_1805F46A0, &v12);
      if ( v9 == -2144927485 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 72LL))(v7, a3);
      if ( v9 < 0 )
      {
        sub_18006CA9C((int)retaddr, 401, (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h", v9);
        sub_18001DEC0(&v12);
        sub_18001D3AC(&v13);
        return (unsigned int)v9;
      }
      v11 = v12;
      v12 = 0LL;
      *a4 = v11;
      sub_18001DEC0(&v12);
    }
    sub_18001D3AC(&v13);
  }
  else
  {
    *a4 = a3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  }
  return 0LL;
}
