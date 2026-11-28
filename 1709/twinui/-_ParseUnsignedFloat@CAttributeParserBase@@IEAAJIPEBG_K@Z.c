/*
 * XREFs of ?_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x1802B7998
 * Callers:
 *     ?_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z @ 0x1802B77E4 (-_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z.c)
 * Callees:
 *     ?_ParseFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x1802B78E8 (-_ParseFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseUnsignedFloat(
        CAttributeParserBase *this,
        unsigned int attrID,
        const wchar_t *pszString,
        unsigned __int64 sizeCch)
{
  if ( wcsspn(pszString, L"0123456789.") == sizeCch )
    return CAttributeParserBase::_ParseFloat(this, attrID, pszString, sizeCch);
  else
    return 2147500037LL;
}
