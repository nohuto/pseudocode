/*
 * XREFs of ?_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x1802B6858
 * Callers:
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1802B6A94 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x1802B6BA0 (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseNode(
        CBadgeXMLParser *this,
        IXmlReader *pReader,
        unsigned int uiTagID,
        unsigned int uiDepth)
{
  unsigned int v5; // edi
  int v8; // ebx
  int v9; // eax
  __int64 i; // rdi
  bool v11; // zf
  int v12; // eax
  unsigned int v13; // ecx
  BOOL v15; // [rsp+20h] [rbp-59h]
  bool v16; // [rsp+40h] [rbp-39h]
  unsigned int uiCchNode; // [rsp+48h] [rbp-31h] BYREF
  unsigned int uiCchValue; // [rsp+4Ch] [rbp-2Dh] BYREF
  XmlNodeType type; // [rsp+50h] [rbp-29h] BYREF
  const wchar_t *pszNodeName; // [rsp+58h] [rbp-21h] BYREF
  const wchar_t *pszValue; // [rsp+60h] [rbp-19h] BYREF
  unsigned int uiElementCount[4]; // [rsp+68h] [rbp-11h] BYREF

  memset(uiElementCount, 0, 12);
  v5 = uiTagID;
  v8 = 0;
  do
  {
    if ( pReader->IsEOF(pReader) )
      break;
    v9 = pReader->Read(pReader, &type);
    v8 = v9;
    if ( v9 == 1 )
      break;
    pszNodeName = 0LL;
    uiCchNode = 0;
    pszValue = 0LL;
    uiCchValue = 0;
    if ( v9 < 0 )
      break;
    v16 = pReader->IsEmptyElement(pReader) != 0;
    v8 = pReader->GetLocalName(pReader, &pszNodeName, &uiCchNode);
    if ( v8 < 0 )
      break;
    v8 = pReader->GetValue(pReader, &pszValue, &uiCchValue);
    if ( v8 < 0 )
      break;
    if ( type == XmlNodeType_Element )
    {
      for ( i = v5 + 1; ; i = (unsigned int)(i + 1) )
      {
        while ( 1 )
        {
          if ( (unsigned int)i >= 3 || CBadgeXMLParser::s_rgTags[i].uiDepth <= uiDepth )
          {
            if ( !this->_fStrictChecking )
              goto LABEL_17;
            v5 = uiTagID;
            v11 = !this->_fFoundBadge;
            goto LABEL_26;
          }
          if ( CBadgeXMLParser::s_rgTags[i].uiDepth == uiDepth + 1 )
            break;
          i = (unsigned int)(i + 1);
        }
        if ( CompareStringOrdinal(pszNodeName, uiCchNode, CBadgeXMLParser::s_rgTags[i].pszTag, -1, 0) == 2 )
          break;
      }
      if ( ++uiElementCount[i] <= CBadgeXMLParser::s_rgTags[i].uiMaxCount )
      {
        LOBYTE(v15) = v16;
        v8 = CBadgeXMLParser::s_rgTags[i].funcPtr(this, pReader, i, uiDepth + 1, v15, 0LL, 0LL);
LABEL_17:
        v5 = uiTagID;
        continue;
      }
      v8 = -2147467259;
      break;
    }
    if ( type != XmlNodeType_Whitespace )
    {
      if ( type == XmlNodeType_Text )
      {
        if ( uiDepth )
        {
          v11 = !this->_fStrictChecking;
LABEL_26:
          if ( !v11 )
            v8 = -2147467259;
        }
      }
      else if ( uiDepth && type == XmlNodeType_EndElement )
      {
        break;
      }
    }
  }
  while ( v8 >= 0 );
  v12 = 0;
  if ( v8 != 1 )
    v12 = v8;
  v13 = v12;
  if ( v12 >= 0 && !uiDepth && !this->_fFoundBadge )
    return (unsigned int)-2147467259;
  return v13;
}
