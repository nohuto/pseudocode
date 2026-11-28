/*
 * XREFs of ?_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z @ 0x1802B75A4
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1802B73E4 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     s_ParseColorFormat @ 0x180497570 (s_ParseColorFormat.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_Color(CAttributeParserBase *this, unsigned int attrID)
{
  int v4; // r8d
  __int64 v5; // rdx
  unsigned int cchValue; // [rsp+30h] [rbp+8h] BYREF
  unsigned int clr; // [rsp+40h] [rbp+18h] BYREF
  const wchar_t *pszValue; // [rsp+48h] [rbp+20h] BYREF

  pszValue = 0LL;
  cchValue = 0;
  v4 = this->_spReader.ptr_->GetValue(this->_spReader.ptr_, &pszValue, &cchValue);
  if ( v4 >= 0 )
  {
    if ( !cchValue )
      v4 = -2147467259;
    if ( v4 >= 0 )
    {
      v4 = s_ParseColorFormat(pszValue, cchValue + 1, &clr);
      if ( v4 >= 0 )
      {
        v5 = attrID;
        this->_rgAttributes[v5].type = VAL_COLOR;
        this->_rgAttributes[v5].UI4 = clr;
      }
    }
  }
  return (unsigned int)v4;
}
