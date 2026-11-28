/*
 * XREFs of sub_1803EAEE0 @ 0x1803EAEE0
 * Callers:
 *     sub_1801362F0 @ 0x1801362F0 (sub_1801362F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     ILLoadFromStreamEx @ 0x1802749B0 (ILLoadFromStreamEx.c)
 *     sub_1803EAFA0 @ 0x1803EAFA0 (sub_1803EAFA0.c)
 */

int __fastcall sub_1803EAEE0(LPITEMIDLIST *a1, IStream *a2)
{
  int result; // eax
  _BYTE pv[8]; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1803EAFA0(a1);
  if ( result >= 0 )
  {
    result = IStream_Read(a2, pv, 1u);
    if ( result >= 0 )
    {
      if ( pv[0] )
        result = ILLoadFromStreamEx(a2, a1 + 14);
      if ( result >= 0 )
      {
        result = IStream_Read(a2, a1 + 15, 4u);
        if ( result >= 0 )
          return IStream_Read(a2, (char *)a1 + 124, 4u);
      }
    }
  }
  return result;
}
