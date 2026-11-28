/*
 * XREFs of ??$replace@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@G@std@@YAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0AEBG1@Z @ 0x18007789C
 * Callers:
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x1802551C0 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::replace<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short>(
        _WORD *a1,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 v4; // r10
  unsigned __int64 v5; // r11
  __int64 result; // rax

  v4 = 0LL;
  v5 = (a2 - (unsigned __int64)a1 + 1) >> 1;
  if ( (unsigned __int64)a1 > a2 )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      result = *a3;
      if ( *a1 == (_WORD)result )
      {
        result = *a4;
        *a1 = result;
      }
      ++a1;
      ++v4;
    }
    while ( v4 != v5 );
  }
  return result;
}
