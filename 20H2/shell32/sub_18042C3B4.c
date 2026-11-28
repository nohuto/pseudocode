/*
 * XREFs of sub_18042C3B4 @ 0x18042C3B4
 * Callers:
 *     sub_180128D38 @ 0x180128D38 (sub_180128D38.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AAF50 @ 0x1800AAF50 (sub_1800AAF50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042C3B4(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall *v7)(__int64, _QWORD, void *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  v14 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL);
  sub_18001DEC0(&v14);
  v8 = v7(a2, 0LL, &unk_1805F5A70, &v14);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v12 = v14;
    v13 = -1;
    v8 = sub_1800AAF50(a1 + 72, (__int64)&v12, (__int64)a4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 921;
  }
  else
  {
    v10 = 919;
  }
  sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\listviewhost.cpp", v8);
LABEL_7:
  sub_18001DEC0(&v14);
  return v9;
}
