/*
 * XREFs of sub_1803EBC20 @ 0x1803EBC20
 * Callers:
 *     sub_180136460 @ 0x180136460 (sub_180136460.c)
 * Callees:
 *     ILSaveToStream @ 0x180274B00 (ILSaveToStream.c)
 *     sub_1803EBBB0 @ 0x1803EBBB0 (sub_1803EBBB0.c)
 */

HRESULT __fastcall sub_1803EBC20(__int64 a1, IStream *a2)
{
  HRESULT result; // eax

  result = sub_1803EBBB0((PCWSTR *)a1, a2);
  if ( result >= 0 )
  {
    result = ILSaveToStream(a2, *(LPCITEMIDLIST *)(a1 + 112));
    if ( result >= 0 )
    {
      result = ILSaveToStream(a2, *(LPCITEMIDLIST *)(a1 + 120));
      if ( result >= 0 )
        return IStream_Write(a2, (const void *)(a1 + 128), 4u);
    }
  }
  return result;
}
