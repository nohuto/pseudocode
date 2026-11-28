/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SAXAEAPEBDAEAG@Z @ 0x180116D5C
 * Callers:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x180112884 (--$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned short,0>::Read(char **a1, _WORD *a2)
{
  _BYTE *v2; // rax
  unsigned __int16 v5; // r8
  char *v6; // rdx
  char v7; // r11
  __int16 v8; // r11
  char *v9; // rdx
  __int16 v10; // cx

  v2 = *a1;
  v5 = **a1;
  v6 = *a1 + 1;
  v7 = **a1;
  *a1 = v6;
  v8 = v7 & 0x7F;
  *a2 = v8;
  if ( v5 >= 0x80u )
  {
    LOWORD(v2) = *v6;
    v9 = v6 + 1;
    *a1 = v9;
    v10 = v8 | (((unsigned __int8)v2 & 0x7F) << 7);
    *a2 = v10;
    if ( (unsigned __int16)v2 >= 0x80u )
    {
      *a1 = v9 + 1;
      LOWORD(v2) = v10 | (*v9 << 14);
      *a2 = (_WORD)v2;
    }
  }
  return (__int16)v2;
}
