/*
 * XREFs of sub_180279B40 @ 0x180279B40
 * Callers:
 *     sub_18027A730 @ 0x18027A730 (sub_18027A730.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802793EC @ 0x1802793EC (sub_1802793EC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180279B40(LPVOID *a1, __int64 a2, IID *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rax
  LPVOID v11; // rdi
  __int64 (__fastcall *v12)(LPVOID, LPVOID, __int64, __int64 *); // rbx
  int v13; // eax
  void *v15; // [rsp+38h] [rbp-38h] BYREF
  char v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v18; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = stru_180602260;
  v6 = sub_1802793EC(a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v18 = 0LL;
    sub_18001DEC0((__int64 *)&v18);
    v9 = sub_18002347C(a2, 0LL, v8, (__int64)&stru_1805F46A0, &v18);
    v7 = v9;
    if ( v9 >= 0 )
    {
      pv = 0LL;
      v10 = *v18;
      v15 = 0LL;
      v16 = 1;
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, void **))(v10 + 40))(v18, 2147647488LL, &v15);
      if ( v16 )
        sub_180058D2C(&pv, v15);
      if ( v7 >= 0 )
      {
        v17 = 0LL;
        v11 = *a1;
        v12 = *(__int64 (__fastcall **)(LPVOID, LPVOID, __int64, __int64 *))(*(_QWORD *)*a1 + 80LL);
        sub_18001D3AC(&v17);
        v7 = v12(v11, pv, 1LL, &v17);
        if ( v7 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v17 + 24LL))(v17, a3);
          v7 = v13;
          if ( v13 >= 0 )
            v7 = 0;
          else
            sub_18006CA9C(
              (int)retaddr,
              460,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              v13);
        }
        sub_18001D3AC(&v17);
      }
      else
      {
        sub_18006CA9C(
          (int)retaddr,
          456,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
          v7);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      sub_18006CA9C(
        (int)retaddr,
        454,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v9);
    }
    sub_18001DEC0((__int64 *)&v18);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 446, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v6);
  }
  return (unsigned int)v7;
}
