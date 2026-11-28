/*
 * XREFs of ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x1802B6ED4
 * Callers:
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x1802B6BA0 (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zqqzdd @ 0x1802B6FE8 (McTemplateU0zqqzdd.c)
 */

void __fastcall CBadgeXMLParser::_SetErrorLocationAndLog(
        CBadgeXMLParser *this,
        IXmlReader *pReader,
        unsigned int hrError)
{
  CBadgeMetadata *ptr; // rcx
  const _EVENT_DESCRIPTOR *v7; // rdx
  _MCGEN_TRACE_CONTEXT *v8; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppID; // [rsp+40h] [rbp-20h] BYREF
  unsigned int uiLine; // [rsp+90h] [rbp+30h] BYREF
  unsigned int uiCharacter; // [rsp+98h] [rbp+38h] BYREF
  const wchar_t *pszNodeName; // [rsp+A8h] [rbp+48h] BYREF

  pszNodeName = L"*UNKNOWN*";
  if ( pReader )
  {
    this->_iErrorLine = -1;
    this->_iErrorCharacter = -1;
    if ( pReader->GetLineNumber(pReader, &uiLine) >= 0 )
      this->_iErrorLine = uiLine;
    if ( pReader->GetLinePosition(pReader, &uiCharacter) >= 0 )
      this->_iErrorCharacter = uiCharacter;
    pReader->GetLocalName(pReader, &pszNodeName, 0LL);
  }
  memset(&spszAppID, 0, sizeof(spszAppID));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppID);
  ptr = this->_spBadgeMetadata.ptr_;
  spszAppID._cchStringData = -1LL;
  spszAppID._cchStringDataCapacity = -1LL;
  SHStrDupW(ptr->_spszAppID._psz, &spszAppID._pszStringData);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 0x20) != 0 )
    McTemplateU0zqqzdd(
      v8,
      v7,
      spszAppID._pszStringData,
      this->_spBadgeMetadata.ptr_->_uiNotificationID,
      hrError,
      pszNodeName,
      this->_iErrorLine,
      this->_iErrorCharacter);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppID);
}
