/*
 * XREFs of sub_180031790 @ 0x180031790
 * Callers:
 *     sub_18003384C @ 0x18003384C (sub_18003384C.c)
 *     SHDefExtractIconW @ 0x180037C60 (SHDefExtractIconW.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180031790(HICON *a1, int a2)
{
  __int64 v3; // rdi
  BOOL result; // eax

  if ( a2 > 0 )
  {
    v3 = (unsigned int)a2;
    do
    {
      if ( *a1 )
      {
        result = DestroyIcon(*a1);
        *a1 = 0LL;
      }
      ++a1;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
