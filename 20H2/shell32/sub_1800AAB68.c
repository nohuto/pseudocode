/*
 * XREFs of sub_1800AAB68 @ 0x1800AAB68
 * Callers:
 *     sub_18004A034 @ 0x18004A034 (sub_18004A034.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_180050940 @ 0x180050940 (sub_180050940.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 *     sub_180052E00 @ 0x180052E00 (sub_180052E00.c)
 *     sub_180280FD4 @ 0x180280FD4 (sub_180280FD4.c)
 * Callees:
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_1800A91F8 @ 0x1800A91F8 (sub_1800A91F8.c)
 *     sub_1800AABDC @ 0x1800AABDC (sub_1800AABDC.c)
 */

__int64 __fastcall sub_1800AAB68(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rax
  char *v8; // rax
  char *v9; // rdi

  v5 = 0;
  v6 = sub_180055870(a1, a2, a3);
  if ( v6 )
  {
    v8 = sub_1800A91F8(a2, (unsigned int)((_DWORD)v6 - (_DWORD)a2));
    v9 = v8;
    if ( v8 )
    {
      v5 = sub_1800AABDC(v8, a1, 4294967294LL);
      CoTaskMemFree(v9);
    }
  }
  return v5;
}
