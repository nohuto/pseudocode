/*
 * XREFs of sub_180532500 @ 0x180532500
 * Callers:
 *     sub_1805325D8 @ 0x1805325D8 (sub_1805325D8.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180532500(IStream *a1, const void *a2, ULONG a3, HRESULT *a4)
{
  HRESULT result; // eax

  result = *a4;
  if ( *a4 >= 0 )
  {
    if ( a1 )
    {
      result = IStream_Write(a1, a2, a3);
      if ( result < 0 )
        *a4 = result;
      else
        *a4 += a3;
    }
    else
    {
      result += a3;
      *a4 = result;
    }
  }
  return result;
}
