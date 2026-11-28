/*
 * XREFs of sub_1801294EC @ 0x1801294EC
 * Callers:
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180093D4C @ 0x180093D4C (sub_180093D4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A2384 @ 0x1804A2384 (sub_1804A2384.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801294EC(_QWORD *a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // rcx
  int v7; // eax
  int v8; // eax
  _DWORD *v9; // rax
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = sub_180093D4C(*a1 + 216LL, *(_QWORD *)(*a1 + 904LL), (_BYTE *)a1[1]);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_18006CA9C((int)retaddr, 6122, (int)"shell\\shell32\\listviewhost.cpp", v2);
    return (unsigned int)v3;
  }
  if ( !*(_BYTE *)a1[1] )
  {
    v10 = 0LL;
    v5 = *a1;
    sub_18001DEC0(&v10);
    v10 = 0LL;
    v6 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(v5 + 464);
    if ( !v6 )
    {
      v3 = -2147019873;
LABEL_13:
      sub_18001DEC0(&v10);
      return (unsigned int)v3;
    }
    v7 = (**v6)(v6, &stru_1805F4118, &v10);
    v3 = v7;
    if ( v7 >= 0 )
      v3 = 0;
    else
      sub_18006CA9C((int)retaddr, 109, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v7);
    if ( v3 < 0 )
      goto LABEL_13;
    v8 = sub_1804A2384(*a1 + 192LL, *a1, v10);
    v3 = v8;
    if ( v8 < 0 )
    {
      sub_18006CA9C((int)retaddr, 6135, (int)"shell\\shell32\\listviewhost.cpp", v8);
      goto LABEL_13;
    }
    v9 = *(_DWORD **)(*a1 + 192LL);
    if ( v9 )
      LODWORD(v9) = *v9;
    if ( !(_DWORD)v9 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(*a1 + 880LL) + 648LL))(
        *(_QWORD *)(*a1 + 880LL),
        0x1000000LL,
        0LL,
        0LL);
    sub_18001DEC0(&v10);
  }
  return 0LL;
}
