/*
 * XREFs of sub_1803EB050 @ 0x1803EB050
 * Callers:
 *     sub_180136310 @ 0x180136310 (sub_180136310.c)
 * Callees:
 *     ILLoadFromStreamEx @ 0x1802749B0 (ILLoadFromStreamEx.c)
 *     sub_1803EAFA0 @ 0x1803EAFA0 (sub_1803EAFA0.c)
 */

HRESULT __fastcall sub_1803EB050(LPITEMIDLIST *a1, IStream *a2)
{
  HRESULT result; // eax

  result = sub_1803EAFA0((__int64)a1, a2);
  if ( result >= 0 )
  {
    result = ILLoadFromStreamEx(a2, a1 + 14);
    if ( result >= 0 )
    {
      result = ILLoadFromStreamEx(a2, a1 + 15);
      if ( result >= 0 )
        return IStream_Read(a2, a1 + 16, 4u);
    }
  }
  return result;
}
