/*
 * XREFs of sub_1802577C4 @ 0x1802577C4
 * Callers:
 *     sub_180256DF0 @ 0x180256DF0 (sub_180256DF0.c)
 * Callees:
 *     sub_1802573AC @ 0x1802573AC (sub_1802573AC.c)
 *     sub_1802573E8 @ 0x1802573E8 (sub_1802573E8.c)
 */

__int64 __fastcall sub_1802577C4(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // rbx
  __int64 v5; // r11
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax

  v2 = *a1;
  v3 = 0LL;
  if ( sub_1802573AC(a2, 8uLL, (unsigned __int64)a1, *a1) )
  {
    v6 = (v5 + 33) & 0xFFFFFFFFFFFFFFFCuLL;
    v7 = sub_1802573E8(a1, v5, v6);
    if ( v7 )
      return v6 & -(__int64)sub_1802573AC(v6, v7, (unsigned __int64)a1, v2);
  }
  return v3;
}
