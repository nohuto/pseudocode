/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@I$06@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x18029D908
 * Callers:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802950D8 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned int,7>::Read(
        const char **p,
        unsigned int *value)
{
  unsigned int v4; // r8d
  const char *v5; // rcx
  unsigned int v6; // eax
  char v7; // dl
  unsigned int v8; // edx
  unsigned int v9; // eax
  char *v10; // r8
  int v11; // ecx

  v4 = **p;
  v5 = *p + 1;
  *p = v5;
  *value |= (v4 & 0x7F) << 7;
  if ( v4 >= 0x80 )
  {
    v6 = *v5;
    v7 = *v5;
    *p = v5 + 1;
    v8 = *value | ((v7 & 0x7F) << 14);
    *value = v8;
    if ( v6 >= 0x80 )
    {
      v9 = v5[1];
      v10 = (char *)(v5 + 2);
      *p = v5 + 2;
      v11 = v8 | ((v9 & 0x7F) << 21);
      *value = v11;
      if ( v9 >= 0x80 )
      {
        *p = v10 + 1;
        *value = v11 | (*v10 << 28);
      }
    }
  }
}
