/*
 * XREFs of sub_18007D300 @ 0x18007D300
 * Callers:
 *     sub_1800D0AE4 @ 0x1800D0AE4 (sub_1800D0AE4.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800653E0 @ 0x1800653E0 (sub_1800653E0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C3344 @ 0x1800C3344 (sub_1800C3344.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180419F14 @ 0x180419F14 (sub_180419F14.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18007D300(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(_QWORD, const IID *, __int64 *); // rbx
  int v9; // eax
  int v10; // edx
  __int128 v11; // [rsp+20h] [rbp-60h] BYREF
  int v12; // [rsp+30h] [rbp-50h]
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  v15 = 0LL;
  v3 = sub_1800653E0(&v15, a2, 8u);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_18006CA9C((int)retaddr, 1270, (int)"shell\\shell32\\propertreehost.cpp", v3);
    goto LABEL_5;
  }
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  sub_1800B14A0(&v16);
  v17 = -1LL;
  v18 = -1LL;
  v11 = xmmword_1805F68D0;
  v12 = 5;
  if ( (int)sub_1800C3344(&v15, &v11, &v16) >= 0 && v16 )
  {
    v14 = 0LL;
    sub_18001DEC0(&v14);
    if ( (int)sub_180419F14(v7, v6, &v14) >= 0 )
    {
      v13 = 0LL;
      v8 = **a2;
      sub_18001D3AC(&v13);
      v9 = v8(a2, &stru_1805F4700, &v13);
      v4 = v9;
      if ( v9 < 0 )
      {
        v10 = 1282;
LABEL_13:
        sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\propertreehost.cpp", v9);
        sub_18001D3AC(&v13);
        sub_18001DEC0(&v14);
        goto LABEL_4;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 96LL))(v13, v14);
      v4 = v9;
      if ( v9 < 0 )
      {
        v10 = 1283;
        goto LABEL_13;
      }
      sub_18001D3AC(&v13);
    }
    sub_18001DEC0(&v14);
  }
  v4 = 0;
LABEL_4:
  sub_1800B14A0(&v16);
LABEL_5:
  sub_18001D3AC(&v15);
  return v4;
}
