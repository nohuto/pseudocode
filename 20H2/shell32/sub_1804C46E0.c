/*
 * XREFs of sub_1804C46E0 @ 0x1804C46E0
 * Callers:
 *     sub_1804C4B08 @ 0x1804C4B08 (sub_1804C4B08.c)
 * Callees:
 *     sub_180012124 @ 0x180012124 (sub_180012124.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804C46E0(PCWSTR pszPath, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int128 *, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rax
  void *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v11 = 0LL;
  sub_18001D3AC((__int64 *)&v11);
  v4 = sub_180012124(pszPath, 128, &stru_1805F4700, &v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v6 = v11;
    v7 = *(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)v11 + 136LL);
    sub_1800B14A0((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v8 = v7(v6, &xmmword_1806107D0, &v12);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v9 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a2 = v9;
      v5 = 0;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 274, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v8);
    }
    sub_1800B14A0((__int64)&v12);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 270, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v4);
  }
  sub_18001D3AC((__int64 *)&v11);
  return v5;
}
