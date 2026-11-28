/*
 * XREFs of sub_180128AAC @ 0x180128AAC
 * Callers:
 *     sub_180127C30 @ 0x180127C30 (sub_180127C30.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180069F18 @ 0x180069F18 (sub_180069F18.c)
 *     sub_18006AAE4 @ 0x18006AAE4 (sub_18006AAE4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180128AAC(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v6; // rbx
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(__int64, const IID *, __int64 *); // rbx
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // edx
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v6 = 5 * a2;
  v7 = sub_18006AAE4(*(_QWORD *)a1, *(_DWORD *)(**(_QWORD **)(a1 + 8) + 20 * a2 + 16));
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 88LL))(
         a3,
         v7,
         *(unsigned int *)(**(_QWORD **)(a1 + 8) + 4 * v6 + 16));
  v9 = v8;
  if ( v8 >= 0 )
  {
    v16 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a3 + 112LL);
    sub_18001D3AC(&v16);
    v11 = v10(a3, &stru_1805F3270, &v16);
    if ( v11 < 0 )
      sub_1801E13B8(retaddr, 3846LL, "shell\\shell32\\listviewhost.cpp");
    v12 = *(_QWORD *)a1;
    if ( v11 < 0 )
    {
      v13 = sub_180069F18(v12, v4, 0LL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 3853;
        goto LABEL_10;
      }
    }
    else
    {
      v13 = sub_180069F18(v12, v4, v16);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 3848;
LABEL_10:
        sub_18006CA9C((int)retaddr, v14, (int)"shell\\shell32\\listviewhost.cpp", v13);
LABEL_12:
        sub_18001D3AC(&v16);
        return v9;
      }
    }
    v9 = 0;
    goto LABEL_12;
  }
  sub_18006CA9C((int)retaddr, 3844, (int)"shell\\shell32\\listviewhost.cpp", v8);
  return v9;
}
