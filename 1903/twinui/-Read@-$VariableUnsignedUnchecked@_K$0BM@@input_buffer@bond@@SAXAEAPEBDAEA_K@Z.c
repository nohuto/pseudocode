/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0BM@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802927CC
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0O@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802928AC (-Read@-$VariableUnsignedUnchecked@_K$0O@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x180292830 (-Read@-$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

void __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,28>::Read(
        const char **p,
        unsigned __int64 *value)
{
  unsigned __int64 v3; // r8
  const char *v4; // rax
  char v5; // r9
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx

  v3 = **p;
  v4 = *p + 1;
  v5 = **p;
  *p = v4;
  v6 = *value | ((unsigned __int64)(v5 & 0x7F) << 28);
  *value = v6;
  if ( v3 >= 0x80 )
  {
    v7 = *v4;
    *p = v4 + 1;
    *value = v6 | ((v7 & 0x7F) << 35);
    if ( v7 >= 0x80 )
      bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,42>::Read(p, value);
  }
}
