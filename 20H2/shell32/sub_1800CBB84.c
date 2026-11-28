/*
 * XREFs of sub_1800CBB84 @ 0x1800CBB84
 * Callers:
 *     sub_1800CBA08 @ 0x1800CBA08 (sub_1800CBA08.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180068AB4 @ 0x180068AB4 (sub_180068AB4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800CBB84(__int64 a1)
{
  int v2; // edi
  void *v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  void *v8; // rcx
  int v10; // edx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  LPVOID *p_lpMem; // [rsp+28h] [rbp-38h]
  void *v13; // [rsp+30h] [rbp-30h] BYREF
  char v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v11 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v13 = 0LL;
  v14 = 1;
  v2 = sub_180068AB4(a1, &v11, &v13);
  if ( v14 )
  {
    v3 = *p_lpMem;
    *p_lpMem = v13;
    if ( v3 )
      sub_1800687A0(v3);
  }
  if ( v2 >= 0 )
  {
    v15 = 0LL;
    v4 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 904);
    v5 = **v4;
    sub_18001D3AC(&v15);
    v6 = v5(v4, &unk_1805F5AC8, &v15);
    v7 = v6;
    if ( v6 < 0 )
    {
      v10 = 3792;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, (unsigned int)v11);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v7 = 0;
LABEL_8:
        sub_18001D3AC(&v15);
        goto LABEL_9;
      }
      v10 = 3793;
    }
    sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\listviewhost.cpp", v6);
    goto LABEL_8;
  }
  v7 = -2147024875;
  if ( v2 != -2147024875 )
  {
    sub_18006CA9C((int)retaddr, 3787, (int)"shell\\shell32\\listviewhost.cpp", v2);
    v7 = v2;
  }
LABEL_9:
  v8 = lpMem;
  lpMem = 0LL;
  if ( v8 )
    sub_1800687A0(v8);
  return v7;
}
