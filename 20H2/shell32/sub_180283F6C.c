/*
 * XREFs of sub_180283F6C @ 0x180283F6C
 * Callers:
 *     sub_180014ED8 @ 0x180014ED8 (sub_180014ED8.c)
 * Callees:
 *     sub_18000BB64 @ 0x18000BB64 (sub_18000BB64.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180283F6C(_QWORD *a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v5; // ebx
  int (__fastcall *v6)(_QWORD, void *, __int64 *); // rbx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, LPCWCH *); // rdi
  __int64 v9; // r15
  int (__fastcall ***v10)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v11)(_QWORD, void *, __int64 *); // rbx
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, LPCWCH *); // rdi
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h]
  __int64 v20; // [rsp+50h] [rbp-30h]
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h]
  __int64 v23; // [rsp+68h] [rbp-18h]

  if ( sub_18000BB64(a2, (__int64)a2) )
    return 0LL;
  v5 = sub_1801C0D84((__int64)(a1 + 2), 4uLL);
  if ( v5 < 0 )
    return (unsigned int)v5;
  lpString1 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v17 = 0LL;
  v6 = **a2;
  sub_18001D3AC(&v17);
  if ( v6(a2, &unk_18062E580, &v17) < 0
    || (v7 = v17,
        v8 = *(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v17 + 32LL),
        sub_1800B14A0((__int64)&lpString1),
        v22 = -1LL,
        v23 = -1LL,
        v8(v7, &lpString1) < 0)
    || (v9 = 0LL, !a1[3]) )
  {
LABEL_11:
    v5 = 0;
    v14 = a1[3];
    if ( v14 != a1[5] || (v5 = sub_1801C0D84((__int64)(a1 + 2), v14 + 1), v5 >= 0) )
    {
      v15 = (_QWORD *)(a1[2] + 8 * a1[3]++);
      if ( v15 )
        *v15 = a2;
    }
    if ( v5 >= 0 )
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*a2)[1])(a2);
    sub_18001D3AC(&v17);
    sub_1800B14A0((__int64)&lpString1);
    return (unsigned int)v5;
  }
  while ( 1 )
  {
    lpString2 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v16 = 0LL;
    v10 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1[2] + 8 * v9);
    v11 = **v10;
    sub_18001D3AC(&v16);
    if ( v11(v10, &unk_18062E580, &v16) >= 0 )
    {
      v12 = v16;
      v13 = *(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v16 + 32LL);
      sub_1800B14A0((__int64)&lpString2);
      v19 = -1LL;
      v20 = -1LL;
      if ( v13(v12, &lpString2) >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        break;
    }
    sub_18001D3AC(&v16);
    sub_1800B14A0((__int64)&lpString2);
    if ( (unsigned __int64)++v9 >= a1[3] )
      goto LABEL_11;
  }
  sub_18001D3AC(&v16);
  sub_1800B14A0((__int64)&lpString2);
  sub_18001D3AC(&v17);
  sub_1800B14A0((__int64)&lpString1);
  return 2147500037LL;
}
