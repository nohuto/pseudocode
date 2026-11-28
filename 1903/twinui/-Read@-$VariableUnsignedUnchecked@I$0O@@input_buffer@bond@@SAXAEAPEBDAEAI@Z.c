/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@I$0O@@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x180292764
 * Callers:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180289EF4 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned int,14>::Read(
        const char **p,
        unsigned int *value)
{
  unsigned int v4; // r8d
  const char *v5; // rdx
  char v6; // r9
  unsigned int v7; // r9d
  unsigned int v8; // eax
  const char *v9; // rdx
  int v10; // ecx

  v4 = **p;
  v5 = *p + 1;
  v6 = **p;
  *p = v5;
  v7 = *value | ((v6 & 0x7F) << 14);
  *value = v7;
  if ( v4 >= 0x80 )
  {
    v8 = *v5;
    v9 = v5 + 1;
    *p = v9;
    v10 = v7 | ((v8 & 0x7F) << 21);
    *value = v10;
    if ( v8 >= 0x80 )
    {
      *p = v9 + 1;
      *value = v10 | (*v9 << 28);
    }
  }
}
