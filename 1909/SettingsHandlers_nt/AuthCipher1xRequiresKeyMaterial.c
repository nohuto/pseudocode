/*
 * XREFs of AuthCipher1xRequiresKeyMaterial @ 0x180230A94
 * Callers:
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180214338 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPSecuritySettings @ 0x180215204 (XwpParseAPSecuritySettings.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AuthCipher1xRequiresKeyMaterial(unsigned int a1, int a2, int a3)
{
  __int64 result; // rax
  int v4; // edx

  result = 0LL;
  if ( a1 == 1 )
  {
    if ( a2 == 257 && !a3 )
      return 1LL;
  }
  else if ( a1 == 2 )
  {
    return 1LL;
  }
  if ( a1 <= 9 )
  {
    v4 = 656;
    if ( _bittest(&v4, a1) )
      return 1LL;
  }
  return result;
}
