/*
 * XREFs of sub_180336F50 @ 0x180336F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802719AC @ 0x1802719AC (sub_1802719AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180336F50(__int64 a1, const IID *a2, void **a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  const WCHAR *v9; // rdx
  int v10; // eax
  int v11; // edx
  __int128 v13; // [rsp+20h] [rbp-68h] BYREF
  int v14; // [rsp+30h] [rbp-58h]
  PROPVARIANT pvar; // [rsp+38h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  *a3 = 0LL;
  v13 = *(_OWORD *)&xmmword_1805F61D8;
  v14 = 0;
  v6 = *(_QWORD *)(a1 + 88);
  if ( !v6 || (v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 24LL))(v6, &v13), v8 = v7, v7 >= 0) )
  {
    pvar.vt = 0;
    v9 = *(const WCHAR **)(a1 + 328);
    if ( v9 && *v9 && (v10 = sub_1802719AC(&pvar, v9), v8 = v10, v10 < 0) )
    {
      v11 = 141;
    }
    else
    {
      v10 = sub_18002BF70(&pvar, (__int64)&v13, a2, a3);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_12;
      }
      v11 = 143;
    }
    sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\pathcontrol.cpp", v10);
LABEL_12:
    PropVariantClear(&pvar);
    return v8;
  }
  sub_18006CA9C((int)retaddr, 135, (int)"shell\\shell32\\pathcontrol.cpp", v7);
  return v8;
}
