/*
 * XREFs of ?_ParseAttribute_StringChoices@CAttributeParserBase@@IEAAJI@Z @ 0x1802B76D4
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1802B73E4 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_StringChoices(CAttributeParserBase *this, unsigned int attrID)
{
  IXmlReader *ptr; // rcx
  __int64 v4; // rdi
  HRESULT v5; // ebx
  unsigned int v6; // r14d
  wchar_t *v7; // rax
  __int64 v9; // rdi
  wchar_t *pszTokenContext[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int cchValue; // [rsp+70h] [rbp+30h] BYREF
  wchar_t *pszCopy; // [rsp+80h] [rbp+40h] BYREF
  const wchar_t *pszValue; // [rsp+88h] [rbp+48h] BYREF

  pszValue = 0LL;
  cchValue = 0;
  ptr = this->_spReader.ptr_;
  pszCopy = 0LL;
  v4 = attrID;
  v5 = ptr->GetValue(ptr, &pszValue, &cchValue);
  if ( v5 >= 0 )
  {
    if ( !cchValue )
      v5 = -2147467259;
    if ( v5 >= 0 )
    {
      v5 = SHStrDupW(this->_rgAttributeTable[v4].pszStringChoices, &pszCopy);
      if ( v5 >= 0 )
      {
        v6 = 0;
        pszTokenContext[0] = 0LL;
        v7 = wcstok_s(pszCopy, L"|", pszTokenContext);
        while ( 1 )
        {
          if ( !v7 )
          {
            v5 = -2147467259;
            goto LABEL_11;
          }
          if ( CompareStringOrdinal(pszValue, cchValue, v7, -1, 1) == 2 )
            break;
          v7 = wcstok_s(0LL, L"|", pszTokenContext);
          ++v6;
        }
        v9 = v4;
        this->_rgAttributes[v9].type = VAL_UNSIGNEDINTEGER;
        this->_rgAttributes[v9].UI4 = v6;
      }
    }
  }
LABEL_11:
  CoTaskMemFree(pszCopy);
  return (unsigned int)v5;
}
