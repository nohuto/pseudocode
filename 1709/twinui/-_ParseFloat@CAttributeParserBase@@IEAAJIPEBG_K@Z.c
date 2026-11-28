/*
 * XREFs of ?_ParseFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x1802B78E8
 * Callers:
 *     ?_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x1802B7998 (-_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAttributeParserBase::_ParseFloat(
        CAttributeParserBase *this,
        unsigned int attrID,
        const wchar_t *pszString,
        unsigned __int64 sizeCch)
{
  __int64 v4; // rbp
  float v8; // xmm6_4
  signed int v9; // ebx
  __int64 v10; // rdx
  wchar_t *pEndChar; // [rsp+20h] [rbp-38h] BYREF
  int err; // [rsp+78h] [rbp+20h] BYREF

  v4 = attrID;
  v8 = 0.0;
  v9 = sizeCch == 0 ? 0x80004005 : 0;
  if ( sizeCch )
  {
    pEndChar = 0LL;
    v8 = wcstod(pszString, &pEndChar);
    _get_errno(&err);
    if ( err == 34 || &pszString[sizeCch] != pEndChar )
      v9 = -2147467259;
  }
  if ( v9 >= 0 )
  {
    v10 = v4;
    this->_rgAttributes[v10].type = VAL_UNSIGNEDFLOAT;
    this->_rgAttributes[v10].flValue = v8;
  }
  return (unsigned int)v9;
}
