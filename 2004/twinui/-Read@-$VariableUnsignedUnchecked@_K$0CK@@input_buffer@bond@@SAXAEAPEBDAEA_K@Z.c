/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x18025D474
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0BM@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x18025D410 (-Read@-$VariableUnsignedUnchecked@_K$0BM@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,42>::Read(
        unsigned __int64 *a1,
        unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r8
  char *v6; // rdx
  unsigned __int64 v7; // rcx
  char *v8; // r8
  char v9; // dl
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  char *v12; // r8

  result = *a1;
  v5 = *(char *)*a1;
  v6 = (char *)(*a1 + 1);
  *a1 = (unsigned __int64)v6;
  v7 = *a2 | ((v5 & 0x7F) << 42);
  *a2 = v7;
  if ( v5 >= 0x80 )
  {
    v8 = v6 + 1;
    v9 = *v6;
    result = v9;
    *a1 = (unsigned __int64)v8;
    v10 = v7 | ((unsigned __int64)(v9 & 0x7F) << 49);
    *a2 = v10;
    if ( result >= 0x80 )
    {
      v11 = *v8;
      v12 = v8 + 1;
      *a1 = (unsigned __int64)v12;
      result = v10 | (v11 << 56);
      *a2 = result;
      if ( v11 >= 0x80 )
      {
        result = (unsigned __int64)(v12 + 1);
        *a1 = (unsigned __int64)(v12 + 1);
      }
    }
  }
  return result;
}
