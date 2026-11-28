/*
 * XREFs of sub_18041A534 @ 0x18041A534
 * Callers:
 *     sub_18041B5D0 @ 0x18041B5D0 (sub_18041B5D0.c)
 *     sub_18041B6A0 @ 0x18041B6A0 (sub_18041B6A0.c)
 *     sub_18041B8C0 @ 0x18041B8C0 (sub_18041B8C0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180065280 @ 0x180065280 (sub_180065280.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800D0A94 @ 0x1800D0A94 (sub_1800D0A94.c)
 *     sub_1800D2330 @ 0x1800D2330 (sub_1800D2330.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041A534(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64, __int64 *); // rbx
  int v8; // eax
  int v9; // esi
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, __int64, _QWORD, __int64 *); // rbx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  v4 = sub_1800D2330(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    v6 = *(_QWORD *)(a1 + 416);
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v6 + 144LL);
    sub_18001DEC0(&v13);
    v8 = v7(v6, *(_QWORD *)(a1 + 520), 5LL, &v13);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      do
      {
        if ( !sub_180065280(v13) )
          break;
        ++v9;
        v14 = 0LL;
        v10 = *(_QWORD *)(a1 + 416);
        v11 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 144LL);
        sub_18001DEC0(&v14);
        LOBYTE(v11) = v11(v10, v13, 0LL, &v14) >= 0;
        sub_1800D0A94(&v13, &v14);
        sub_18001DEC0(&v14);
      }
      while ( (_BYTE)v11 );
      *a2 = v9;
      v5 = 0;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 1903, (int)"shell\\shell32\\propertreehost.cpp", v8);
    }
    sub_18001DEC0(&v13);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 1899, (int)"shell\\shell32\\propertreehost.cpp", v4);
  }
  return v5;
}
