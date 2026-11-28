/*
 * XREFs of ?VariableListSize@@YAK_K00PEA_K@Z @ 0x180211AF8
 * Callers:
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802137F8 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     XwpParseAPSSIDConfig @ 0x180214F70 (XwpParseAPSSIDConfig.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800B11BC (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall VariableListSize(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  int v4; // r8d
  _QWORD *v5; // r9
  __int64 result; // rax
  unsigned __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v4 = ULongLongMult(a2, 0x24uLL, &v7);
  if ( v4 >= 0 )
  {
    if ( v7 < 0xFFFFFFFFFFFFFFF4uLL )
    {
      *v5 = v7 + 12;
      return 0LL;
    }
    v4 = -2147024362;
  }
  result = (unsigned __int16)v4;
  if ( (v4 & 0x1FFF0000) != 0x70000 )
    return (unsigned int)v4;
  return result;
}
