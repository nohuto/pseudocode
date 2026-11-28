/*
 * XREFs of CheckAddressesForPortReusability @ 0x1C01A4F74
 * Callers:
 *     IsReusableAssignment @ 0x1C008D260 (IsReusableAssignment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAddressesForPortReusability(
        unsigned __int8 a1,
        unsigned __int8 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v8; // ecx

  if ( a4 == a3 && a6 == a5 )
  {
    return (a2 & a1 & 8) != 0 ? 259 : -1073741757;
  }
  else
  {
    v8 = 0;
    if ( !a4 )
      return a7 != 0 ? 259 : -1073741790;
    if ( !a3 )
      return (a1 & 0x20) != 0 ? 0xC0000043 : 0;
    if ( a4 != a3 )
      return v8;
    if ( a6 )
    {
      if ( !a5 )
        return (a1 & 0x20) != 0 ? 0xC0000043 : 0;
    }
    else
    {
      return a7 != 0 ? 259 : -1073741790;
    }
  }
  return v8;
}
