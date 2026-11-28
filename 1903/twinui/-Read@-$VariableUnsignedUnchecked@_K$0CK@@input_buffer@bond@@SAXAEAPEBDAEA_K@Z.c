/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x180292830
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0BM@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802927CC (-Read@-$VariableUnsignedUnchecked@_K$0BM@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,42>::Read(
        const char **p,
        unsigned __int64 *value)
{
  unsigned __int64 v4; // r8
  const char *v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  const char *v8; // r8
  char v9; // dl
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  const char *v12; // r8

  v4 = **p;
  v5 = *p + 1;
  *p = v5;
  v6 = *value | ((v4 & 0x7F) << 42);
  *value = v6;
  if ( v4 >= 0x80 )
  {
    v8 = v5 + 1;
    v9 = *v5;
    v7 = v9;
    *p = v8;
    v10 = v6 | ((unsigned __int64)(v9 & 0x7F) << 49);
    *value = v10;
    if ( v7 >= 0x80 )
    {
      v11 = *v8;
      v12 = v8 + 1;
      *p = v12;
      *value = v10 | (v11 << 56);
      if ( v11 >= 0x80 )
        *p = v12 + 1;
    }
  }
}
