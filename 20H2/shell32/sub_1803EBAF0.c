/*
 * XREFs of sub_1803EBAF0 @ 0x1803EBAF0
 * Callers:
 *     sub_180136440 @ 0x180136440 (sub_180136440.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     ILSaveToStream @ 0x180274B00 (ILSaveToStream.c)
 *     sub_1803EBBB0 @ 0x1803EBBB0 (sub_1803EBBB0.c)
 */

int __fastcall sub_1803EBAF0(LPCITEMIDLIST *a1, IStream *a2)
{
  int result; // eax
  bool pv[8]; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1803EBBB0(a1);
  if ( result >= 0 )
  {
    pv[0] = a1[14] != 0LL;
    result = IStream_Write(a2, pv, 1u);
    if ( result >= 0 )
    {
      if ( pv[0] )
        result = ILSaveToStream(a2, a1[14]);
      if ( result >= 0 )
      {
        result = IStream_Write(a2, a1 + 15, 4u);
        if ( result >= 0 )
          return IStream_Write(a2, (char *)a1 + 124, 4u);
      }
    }
  }
  return result;
}
