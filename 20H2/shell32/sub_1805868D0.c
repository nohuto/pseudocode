/*
 * XREFs of sub_1805868D0 @ 0x1805868D0
 * Callers:
 *     sub_180586988 @ 0x180586988 (sub_180586988.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805868D0(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rsi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0xFFFFLL;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && (v7 = 0LL, a2[6]) )
  {
    while ( 1 )
    {
      v8 = sub_18007F59C(a2, v7, &v12);
      v9 = v8;
      if ( v8 < 0 )
        break;
      v10 = v7;
      if ( (*(_BYTE *)(v12 + 56) & 1) == 0 )
        v10 = v6;
      ++v7;
      v6 = v10;
      if ( v7 >= a2[6] )
        goto LABEL_7;
    }
    sub_18006CA9C((int)retaddr, 52, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp", v8);
    return v9;
  }
  else
  {
LABEL_7:
    *a5 = v6;
    return 0LL;
  }
}
