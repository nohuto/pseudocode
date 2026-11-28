/*
 * XREFs of ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x1802B6BA0
 * Callers:
 *     ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x1802B6490 (-ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x1802B6858 (-_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x1802B6ED4 (-_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseXML(CBadgeXMLParser *this, IStream *pStreamXML)
{
  IXmlReader *ptr; // rbx
  HRESULT XmlReaderInputWithEncodingCodePage; // edi
  IStream_vtbl *v6; // rax
  Microsoft::WRL::ComPtr<IXmlReader> spReader; // [rsp+30h] [rbp-39h] BYREF
  unsigned int cbRead; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int8 pbBOM[12]; // [rsp+3Ch] [rbp-2Dh] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spInput; // [rsp+48h] [rbp-21h] BYREF
  tagSTATSTG statstg; // [rsp+50h] [rbp-19h] BYREF

  memset_0(&statstg, 0, sizeof(statstg));
  *(_DWORD *)pbBOM = 0;
  ptr = 0LL;
  XmlReaderInputWithEncodingCodePage = pStreamXML->Stat(pStreamXML, &statstg, 1u);
  if ( XmlReaderInputWithEncodingCodePage >= 0 )
  {
    if ( statstg.cbSize.QuadPart <= 0x80 )
    {
      if ( statstg.cbSize.QuadPart < 4 )
        XmlReaderInputWithEncodingCodePage = -2147024809;
      if ( XmlReaderInputWithEncodingCodePage >= 0 )
      {
        v6 = pStreamXML->__vftable;
        cbRead = 0;
        XmlReaderInputWithEncodingCodePage = v6->Read(pStreamXML, pbBOM, 4u, &cbRead);
        if ( XmlReaderInputWithEncodingCodePage >= 0 )
        {
          if ( cbRead != 4 )
            XmlReaderInputWithEncodingCodePage = -2147467259;
          if ( XmlReaderInputWithEncodingCodePage >= 0 )
          {
            if ( pbBOM[0] == 0xFF && pbBOM[1] == 0xFE
              || pbBOM[0] == 0xFE && pbBOM[1] == 0xFF
              || !pbBOM[0] && !pbBOM[1] && pbBOM[2] == 0xFE && pbBOM[3] == 0xFF )
            {
              XmlReaderInputWithEncodingCodePage = -1072894421;
            }
            if ( XmlReaderInputWithEncodingCodePage >= 0 )
              XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))pStreamXML->Seek)(
                                                     pStreamXML,
                                                     0LL,
                                                     0LL,
                                                     0LL);
          }
        }
      }
    }
    else
    {
      XmlReaderInputWithEncodingCodePage = -2147024673;
    }
  }
  spReader.ptr_ = 0LL;
  spInput.ptr_ = 0LL;
  if ( XmlReaderInputWithEncodingCodePage < 0 )
    goto LABEL_30;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInput);
  XmlReaderInputWithEncodingCodePage = CreateXmlReaderInputWithEncodingCodePage(
                                         pStreamXML,
                                         0LL,
                                         0xFDE9u,
                                         0,
                                         0LL,
                                         &spInput.ptr_);
  if ( XmlReaderInputWithEncodingCodePage < 0
    || (XmlReaderInputWithEncodingCodePage = CreateXmlReader(
                                               &GUID_7279fc81_709d_4095_b63d_69fe4b0d9030,
                                               (void **)&spReader.ptr_,
                                               0LL),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IXmlReader *, __int64))spReader.ptr_->SetProperty)(
                                               spReader.ptr_,
                                               4LL),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = spReader.ptr_->SetProperty(spReader.ptr_, 6u, 50LL),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = spReader.ptr_->SetInput(spReader.ptr_, spInput.ptr_),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = CBadgeXMLParser::_ParseNode(this, spReader.ptr_, 0, 0),
        XmlReaderInputWithEncodingCodePage < 0) )
  {
    ptr = spReader.ptr_;
LABEL_30:
    CBadgeXMLParser::_SetErrorLocationAndLog(this, ptr, XmlReaderInputWithEncodingCodePage);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInput);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spReader);
  return (unsigned int)XmlReaderInputWithEncodingCodePage;
}
