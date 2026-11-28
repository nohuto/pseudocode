/*
 * XREFs of sub_1804C4040 @ 0x1804C4040
 * Callers:
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1804C401C @ 0x1804C401C (sub_1804C401C.c)
 *     sub_1804C45DC @ 0x1804C45DC (sub_1804C45DC.c)
 *     sub_1804C4B08 @ 0x1804C4B08 (sub_1804C4B08.c)
 *     sub_1804C56BC @ 0x1804C56BC (sub_1804C56BC.c)
 *     sub_1804C9BC8 @ 0x1804C9BC8 (sub_1804C9BC8.c)
 */

char __fastcall sub_1804C4040(_QWORD **a1, _WORD *a2, _QWORD *a3)
{
  char v6; // bl
  char v7; // al
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  _BYTE Src[3528]; // [rsp+20h] [rbp-DD8h] BYREF
  _UNKNOWN *retaddr; // [rsp+DF8h] [rbp+0h]
  char v14; // [rsp+E08h] [rbp+10h] BYREF

  memset(Src, 0, sizeof(Src));
  memcpy(a2, Src, 0xDC8uLL);
  v6 = 0;
  *a3 = 0LL;
  v14 = 0;
  if ( !(unsigned __int8)sub_1804C56BC(a1) )
  {
    v7 = sub_1804C45DC(a1);
    if ( (v7 & 2) != 0 )
    {
      v8 = sub_1804C401C(*a1);
      v9 = sub_1804C4B08(v8, a2, &v14);
      if ( v9 < 0 )
        sub_1801E13B8((int)retaddr, 2214, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v9);
      return v14;
    }
    else if ( (v7 & 1) != 0 && !StrChrW_0((PCWSTR)*a1[1], 0x5Cu) && (unsigned int)sub_1804C9BC8((LPCWSTR)*a1[1]) )
    {
      v10 = sub_180055790(a2 + 1508, 255LL, *a1[1]);
      if ( v10 >= 0 )
        return 1;
      else
        sub_1801E13B8((int)retaddr, 2221, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v10);
    }
  }
  return v6;
}
