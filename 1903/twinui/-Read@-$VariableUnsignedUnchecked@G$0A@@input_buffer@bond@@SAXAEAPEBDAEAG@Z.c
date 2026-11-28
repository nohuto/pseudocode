/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SAXAEAPEBDAEAG@Z @ 0x1802926F0
 * Callers:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x180289EA0 (--$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned short,0>::Read(
        const char **p,
        unsigned __int16 *value)
{
  unsigned __int16 v4; // r8
  const char *v5; // rdx
  char v6; // r11
  unsigned __int16 v7; // r11
  unsigned __int16 v8; // ax
  const char *v9; // rdx
  unsigned __int16 v10; // cx

  v4 = **p;
  v5 = *p + 1;
  v6 = **p;
  *p = v5;
  v7 = v6 & 0x7F;
  *value = v7;
  if ( v4 >= 0x80u )
  {
    v8 = *v5;
    v9 = v5 + 1;
    *p = v9;
    v10 = v7 | ((v8 & 0x7F) << 7);
    *value = v10;
    if ( v8 >= 0x80u )
    {
      *p = v9 + 1;
      *value = v10 | (*v9 << 14);
    }
  }
}
