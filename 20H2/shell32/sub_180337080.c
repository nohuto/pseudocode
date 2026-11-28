/*
 * XREFs of sub_180337080 @ 0x180337080
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802702C0 @ 0x1802702C0 (sub_1802702C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180337080(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // eax
  unsigned int v4; // ebx
  const WCHAR *v5; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  pvar.vt = 0;
  v3 = sub_18002BEC8(a2, (__int64)&pvar);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( pvar.vt )
    {
      v5 = sub_1802702C0((__int64)&pvar);
      sub_180064BA0(a1 + 328, (__int64)v5, 0xFFFFFFFFFFFFFFFFuLL);
    }
    v4 = 0;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 121, (int)"shell\\shell32\\pathcontrol.cpp", v3);
  }
  PropVariantClear(&pvar);
  return v4;
}
