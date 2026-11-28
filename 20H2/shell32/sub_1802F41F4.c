/*
 * XREFs of sub_1802F41F4 @ 0x1802F41F4
 * Callers:
 *     sub_1802F59B0 @ 0x1802F59B0 (sub_1802F59B0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CAC04 @ 0x1801CAC04 (sub_1801CAC04.c)
 *     sub_1801EB6B4 @ 0x1801EB6B4 (sub_1801EB6B4.c)
 *     sub_1802013FC @ 0x1802013FC (sub_1802013FC.c)
 *     sub_18026FB0C @ 0x18026FB0C (sub_18026FB0C.c)
 *     sub_1802F5B3C @ 0x1802F5B3C (sub_1802F5B3C.c)
 *     sub_1802F61FC @ 0x1802F61FC (sub_1802F61FC.c)
 *     sub_1802F6584 @ 0x1802F6584 (sub_1802F6584.c)
 *     sub_1802F6984 @ 0x1802F6984 (sub_1802F6984.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802F41F4(__int64 *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  int (__fastcall ***v13)(_QWORD, void *, __int64 *); // rcx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-28h] BYREF
  int (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]

  v15 = 0LL;
  sub_18001DEC0(&v15);
  if ( *a1 )
  {
    v2 = sub_1801CAC04(a1, (__int64)&stru_1805F46A0, &v15);
    v3 = v15;
  }
  else
  {
    v3 = 0LL;
    v15 = 0LL;
    v2 = -2147024809;
  }
  if ( v2 < 0 )
  {
    sub_18006CA9C((int)retaddr, 465, (int)"shell\\shell32\\placesfldr.cpp", v2);
    goto LABEL_20;
  }
  v17 = 0LL;
  v4 = sub_1802F6984(v3, &v17);
  v2 = v4;
  if ( v4 < 0 )
    goto LABEL_13;
  v4 = sub_18026FB0C(v17, (int *)&v18, &v16);
  v2 = v4;
  if ( v4 < 0 )
    goto LABEL_13;
  if ( v16 )
  {
    v4 = sub_1802F6584(v17, v16, v18);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v6 = v15;
      if ( sub_1801EB6B4(v5) )
      {
        v8 = sub_1802013FC(v7, (void (*)(void))sub_1801E2190);
        v9 = v16;
        v10 = 0LL;
LABEL_16:
        sub_1802F5B3C(v8, v6, v10, v9);
        goto LABEL_17;
      }
      goto LABEL_17;
    }
LABEL_13:
    sub_18006CA9C((int)retaddr, 465, (int)"shell\\shell32\\placesfldr.cpp", v4);
    goto LABEL_18;
  }
  v4 = sub_1802F61FC(v15);
  v2 = v4;
  if ( v4 < 0 )
    goto LABEL_13;
  v6 = v15;
  if ( sub_1801EB6B4(v11) )
  {
    v8 = sub_1802013FC(v12, (void (*)(void))sub_1801E2190);
    v9 = 0LL;
    LOBYTE(v10) = 1;
    goto LABEL_16;
  }
LABEL_17:
  v2 = 0;
LABEL_18:
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v13)[2])(v13);
  }
LABEL_20:
  sub_18001DEC0(&v15);
  return (unsigned int)v2;
}
