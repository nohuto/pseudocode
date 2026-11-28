/*
 * XREFs of sub_18011DCFC @ 0x18011DCFC
 * Callers:
 *     sub_180089184 @ 0x180089184 (sub_180089184.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     sub_18009E0A4 @ 0x18009E0A4 (sub_18009E0A4.c)
 *     sub_1800C2870 @ 0x1800C2870 (sub_1800C2870.c)
 *     sub_1800EFFC0 @ 0x1800EFFC0 (sub_1800EFFC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18011DCFC(__int64 **a1)
{
  int (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rcx
  int (__fastcall **v3)(_QWORD, const IID *, __int64 *); // rax
  char v4; // di
  bool v5; // si
  char v6; // cl
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0LL;
  v2 = (int (__fastcall ***)(_QWORD, const IID *, __int64 *))(*a1)[67];
  v3 = *v2;
  v10 = 0LL;
  if ( (*v3)(v2, &stru_1805F47A8, &v10) >= 0 )
  {
    v4 = sub_1800EFFC0(v10);
    v5 = sub_1800C2870((IUnknown *)(*a1)[69]);
    if ( (unsigned __int8)UxTheme_139() )
    {
      v6 = v4;
      if ( v5 )
        v6 = 0;
    }
    else
    {
      v6 = 1;
    }
    *((_BYTE *)*a1 + 1472) = v6;
  }
  if ( *((_BYTE *)*a1 + 1472) || (v7 = sub_18009E0A4(*a1 + 180, *a1[1], 1), v8 = v7, v7 >= 0) )
    v8 = 0;
  else
    sub_18006CA9C((int)retaddr, 1405, (int)"shell\\shell32\\defview.cpp", v7);
  sub_1800870B8(&v10);
  return v8;
}
