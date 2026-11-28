/*
 * XREFs of ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1802B73E4
 * Callers:
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x1802B67BC (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x1802B7350 (-CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z.c)
 *     ?_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z @ 0x1802B75A4 (-_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_String@CAttributeParserBase@@IEAAJI@Z @ 0x1802B7638 (-_ParseAttribute_String@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_StringChoices@CAttributeParserBase@@IEAAJI@Z @ 0x1802B76D4 (-_ParseAttribute_StringChoices@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z @ 0x1802B77E4 (-_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_UnsignedInteger@CAttributeParserBase@@IEAAJI@Z @ 0x1802B7840 (-_ParseAttribute_UnsignedInteger@CAttributeParserBase@@IEAAJI@Z.c)
 */

__int64 __fastcall CAttributeParserBase::ParseAttributes(
        CAttributeParserBase *this,
        ATTRIBUTEVALUE *pDefaultAttributes,
        bool fStrictChecking)
{
  unsigned int v3; // edi
  int v5; // ebx
  int v6; // ebp
  const ATTRIBUTEDEFINITION *rgValidAttributes; // r8
  __int64 v8; // r9
  const ATTRIBUTEDEFINITION *v9; // rcx
  int v10; // eax
  IXmlReader *ptr; // rcx
  int v12; // r14d
  const ATTRIBUTEDEFINITION *v13; // rax
  int v14; // eax
  const ATTRIBUTEDEFINITION *v15; // rdx
  HRESULT (__fastcall *funcPtr)(CAttributeParserBase *); // rax
  HRESULT v17; // eax
  const wchar_t *pszAttributeName; // [rsp+68h] [rbp+10h] BYREF
  unsigned int cchAttribute; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(cchAttribute) = fStrictChecking;
  pszAttributeName = (const wchar_t *)pDefaultAttributes;
  v3 = 0;
  v5 = 0;
  if ( !this->_rgAttributes )
    v5 = CAttributeParserBase::CopyAttributeArray(this, pDefaultAttributes, &this->_rgAttributes);
  v6 = 0;
  if ( v5 >= 0 )
  {
    rgValidAttributes = this->_rgValidAttributes;
    v8 = 0LL;
    if ( rgValidAttributes->attributeID != -1 )
    {
      v9 = this->_rgValidAttributes;
      do
      {
        v8 = (unsigned int)(v8 + 1);
        pDefaultAttributes = (ATTRIBUTEVALUE *)&v9->fRequired;
        v10 = v6 + 1;
        if ( !v9->fRequired )
          v10 = v6;
        v6 = v10;
        v9 = &rgValidAttributes[v8];
      }
      while ( v9->attributeID != -1 );
    }
    do
    {
      ptr = this->_spReader.ptr_;
      pszAttributeName = 0LL;
      cchAttribute = 0;
      v5 = ((__int64 (__fastcall *)(IXmlReader *, ATTRIBUTEVALUE *, const ATTRIBUTEDEFINITION *, __int64))ptr->MoveToNextAttribute)(
             ptr,
             pDefaultAttributes,
             rgValidAttributes,
             v8);
      if ( v5 )
        break;
      v5 = this->_spReader.ptr_->GetLocalName(this->_spReader.ptr_, &pszAttributeName, &cchAttribute);
      v12 = 0;
      if ( v5 >= 0 )
      {
        while ( 1 )
        {
          v13 = this->_rgValidAttributes;
          if ( v13[v12].attributeID == -1 )
            break;
          if ( CompareStringOrdinal(
                 pszAttributeName,
                 cchAttribute,
                 this->_rgAttributeTable[v13[v12].attributeID].pszName,
                 -1,
                 0) == 2 )
          {
            ++this->_cAttributes;
            v14 = v6 - 1;
            v15 = this->_rgValidAttributes;
            if ( !v15[v12].fRequired )
              v14 = v6;
            v6 = v14;
            funcPtr = v15[v12].funcPtr;
            if ( funcPtr )
            {
              v17 = funcPtr(this);
            }
            else
            {
              pDefaultAttributes = (ATTRIBUTEVALUE *)v15[v12].attributeID;
              switch ( this->_rgAttributeTable[(_QWORD)pDefaultAttributes].type )
              {
                case VAL_UNSIGNEDINTEGER:
                  v17 = CAttributeParserBase::_ParseAttribute_UnsignedInteger(this, (unsigned int)pDefaultAttributes);
                  break;
                case VAL_UNSIGNEDFLOAT:
                  v17 = CAttributeParserBase::_ParseAttribute_UnsignedFloat(this, (unsigned int)pDefaultAttributes);
                  break;
                case VAL_COLOR:
                  v17 = CAttributeParserBase::_ParseAttribute_Color(this, (unsigned int)pDefaultAttributes);
                  break;
                default:
                  rgValidAttributes = (const ATTRIBUTEDEFINITION *)(unsigned int)(this->_rgAttributeTable[(_QWORD)pDefaultAttributes].type
                                                                                - 4);
                  if ( this->_rgAttributeTable[(_QWORD)pDefaultAttributes].type == VAL_STRING )
                  {
                    v17 = CAttributeParserBase::_ParseAttribute_String(this, (unsigned int)pDefaultAttributes);
                  }
                  else
                  {
                    if ( this->_rgAttributeTable[(_QWORD)pDefaultAttributes].type != VAL_STRINGCHOICES )
                      goto LABEL_30;
                    v17 = CAttributeParserBase::_ParseAttribute_StringChoices(this, (unsigned int)pDefaultAttributes);
                  }
                  break;
              }
            }
            v5 = v17;
            goto LABEL_30;
          }
          ++v12;
        }
      }
      this->_fHasIllegalAttributes = 1;
LABEL_30:
      ;
    }
    while ( v5 >= 0 );
    if ( v5 >= 0 && v6 )
      v5 = -2147467259;
  }
  if ( v5 != 1 )
    return (unsigned int)v5;
  return v3;
}
