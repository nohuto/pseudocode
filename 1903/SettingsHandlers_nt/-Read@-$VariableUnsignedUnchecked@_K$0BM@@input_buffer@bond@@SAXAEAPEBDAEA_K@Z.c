/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0BM@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1800D39F4
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0O@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1800D3AD4 (-Read@-$VariableUnsignedUnchecked@_K$0O@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1800D3A58 (-Read@-$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

char *__fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,28>::Read(
        char **a1,
        unsigned __int64 *a2)
{
  unsigned __int64 v3; // r8
  char *result; // rax
  char v5; // r9
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx

  v3 = **a1;
  result = *a1 + 1;
  v5 = **a1;
  *a1 = result;
  v6 = *a2 | ((unsigned __int64)(v5 & 0x7F) << 28);
  *a2 = v6;
  if ( v3 >= 0x80 )
  {
    v7 = *result;
    *a1 = result + 1;
    result = (char *)(v6 | ((v7 & 0x7F) << 35));
    *a2 = (unsigned __int64)result;
    if ( v7 >= 0x80 )
      return (char *)bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,42>::Read(a1);
  }
  return result;
}
