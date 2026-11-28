/*
 * XREFs of sub_1804C3244 @ 0x1804C3244
 * Callers:
 *     sub_1804C5930 @ 0x1804C5930 (sub_1804C5930.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_1800C6740 @ 0x1800C6740 (sub_1800C6740.c)
 *     sub_1800C6764 @ 0x1800C6764 (sub_1800C6764.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1804C2810 @ 0x1804C2810 (sub_1804C2810.c)
 *     sub_1804C6938 @ 0x1804C6938 (sub_1804C6938.c)
 */

__int64 __fastcall sub_1804C3244(__int64 a1, char a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0;
  sub_1800C6740(*(void **)(a1 + 152));
  if ( !(unsigned __int8)sub_1804C6938(a1) && !a2 )
    goto LABEL_5;
  v5 = sub_1804C2810();
  v4 = v5;
  if ( v5 < 0 )
  {
    sub_1801E13B8((int)retaddr, 1834, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v5);
LABEL_5:
    sub_1800C6764(*(void **)(a1 + 152));
  }
  return v4;
}
