/*
 * XREFs of sub_1800AF1E0 @ 0x1800AF1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AF83C @ 0x1800AF83C (sub_1800AF83C.c)
 *     sub_1800AFB70 @ 0x1800AFB70 (sub_1800AFB70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800AF1E0(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v7; // edx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_1800AFB70(&v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C((int)retaddr, 141, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", v4);
  }
  else
  {
    if ( v8 != 65537 )
    {
      OutputDebugStringW(L"Wrong version\r\n");
      v5 = -2147467259;
      goto LABEL_9;
    }
    v5 = 0;
  }
  if ( v5 < 0 )
  {
LABEL_9:
    v7 = 25;
    goto LABEL_11;
  }
  v5 = sub_1800AF83C(a1, a2);
  if ( v5 >= 0 )
    return 0LL;
  v7 = 26;
LABEL_11:
  sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", v5);
  return (unsigned int)v5;
}
