/*
 * XREFs of sub_180229D2C @ 0x180229D2C
 * Callers:
 *     sub_18035C9AC @ 0x18035C9AC (sub_18035C9AC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180100C8C @ 0x180100C8C (sub_180100C8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180229D2C(HKEY *a1, __int64 a2, __int64 a3)
{
  LSTATUS v4; // ebx
  _WORD v6[40]; // [rsp+20h] [rbp-68h] BYREF

  v4 = sub_180100C8C(a1, L"DropTarget", v6, 0x27u);
  if ( v4 >= 0 && !(unsigned int)SHCORE_200(v6, a3) )
    return (unsigned int)sub_180036360();
  return (unsigned int)v4;
}
