/*
 * XREFs of sub_1800B4744 @ 0x1800B4744
 * Callers:
 *     sub_180009C20 @ 0x180009C20 (sub_180009C20.c)
 *     sub_18001B960 @ 0x18001B960 (sub_18001B960.c)
 *     SHELL32_895 @ 0x1800B46A0 (SHELL32_895.c)
 *     sub_1803AD370 @ 0x1803AD370 (sub_1803AD370.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800B4744(__int64 a1, __int64 a2, unsigned int a3, _WORD *a4, int a5)
{
  HRESULT v9; // eax
  int v10; // ebx
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, __int64, __int64, _QWORD, __int64 *, _QWORD, _QWORD); // rdi
  int v14; // r9d
  int v15; // edx
  LPVOID ppv; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h]
  __int64 v19; // [rsp+58h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+40h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v9 = CoCreateInstance(&stru_1805FB648, 0LL, 3u, &stru_1805FB658, &ppv);
  v10 = v9;
  if ( v9 < 0 )
  {
    v14 = v9;
    v15 = 171;
    goto LABEL_13;
  }
  v11 = ppv;
  v12 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, __int64 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL);
  sub_1800B14A0((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v10 = v12(v11, a1, a2, a3, &v17, 0LL, 0LL);
  if ( v10 >= 0 )
  {
    if ( v17 )
    {
      v10 = sub_180055790(a4, a5, v17);
    }
    else
    {
      if ( a5 )
        *a4 = 0;
      v10 = -2147023728;
    }
    if ( v10 >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v14 = v10;
    v15 = 173;
LABEL_13:
    sub_18006CA9C((int)retaddr, v15, (int)"shell\\shell32\\appresolverexports.cpp", v14);
  }
LABEL_7:
  sub_18001D3AC((__int64 *)&ppv);
  sub_1800B14A0((__int64)&v17);
  return (unsigned int)v10;
}
