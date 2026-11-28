/*
 * XREFs of sub_1803C1A60 @ 0x1803C1A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803C1A60(__int64 a1, const IID *a2, void **a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-68h] BYREF
  __int128 v12; // [rsp+38h] [rbp-50h] BYREF
  int v13; // [rsp+48h] [rbp-40h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  *a3 = 0LL;
  v12 = *(_OWORD *)&xmmword_1805F61D8;
  v13 = 0;
  v6 = *(_QWORD *)(a1 + 88);
  if ( v6 && (v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 24LL))(v6, &v12), v8 = v7, v7 < 0) )
  {
    sub_18006CA9C((int)retaddr, 109, (int)"shell\\shell32\\pincontrol.cpp", v7);
  }
  else
  {
    pvar.vt = 11;
    if ( *(_BYTE *)(a1 + 328) )
      pvar.iVal = -1;
    else
      pvar.iVal = 0;
    v9 = sub_18002BF70(&pvar, (__int64)&v12, a2, a3);
    v8 = v9;
    if ( v9 >= 0 )
      v8 = 0;
    else
      sub_18006CA9C((int)retaddr, 113, (int)"shell\\shell32\\pincontrol.cpp", v9);
    PropVariantClear(&pvar);
  }
  return v8;
}
