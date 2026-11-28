/*
 * XREFs of ?_ParseAttribute_UnsignedInteger@CAttributeParserBase@@IEAAJI@Z @ 0x1802B7840
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1802B73E4 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_UnsignedInteger(
        CAttributeParserBase *this,
        unsigned int attrID)
{
  int v4; // ebx
  size_t v5; // rax
  unsigned int v6; // eax
  __int64 v7; // rdx
  unsigned int cchValue; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *pszValue; // [rsp+50h] [rbp+18h] BYREF

  pszValue = 0LL;
  cchValue = 0;
  v4 = this->_spReader.ptr_->GetValue(this->_spReader.ptr_, &pszValue, &cchValue);
  if ( v4 >= 0 )
  {
    if ( !cchValue )
      v4 = -2147467259;
    if ( v4 >= 0 )
    {
      v5 = wcsspn(pszValue, L"0123456789");
      if ( v5 != cchValue )
        v4 = -2147467259;
      if ( v4 >= 0 )
      {
        v6 = _wtoi(pszValue);
        v7 = attrID;
        this->_rgAttributes[v7].type = VAL_UNSIGNEDINTEGER;
        this->_rgAttributes[v7].UI4 = v6;
      }
    }
  }
  return (unsigned int)v4;
}
