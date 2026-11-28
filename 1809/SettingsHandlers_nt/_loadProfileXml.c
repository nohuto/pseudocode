/*
 * XREFs of _loadProfileXml @ 0x18023BDEC
 * Callers:
 *     WwanProfileLoadXml @ 0x18023D908 (WwanProfileLoadXml.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x18023E394 (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x18023E74C (-XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z @ 0x18023F28C (-XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z.c)
 */

__int64 __fastcall loadProfileXml(unsigned __int16 *a1, __int64 a2, struct IXMLDOMDocument2 **a3, _DWORD *a4)
{
  unsigned int v7; // ebx
  unsigned int XmlDoc; // eax
  const unsigned __int16 *v9; // rdx
  struct IXMLDOMDocument2 *v10; // rdi
  struct IXMLDOMDocument2 *v12[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v12);
  v7 = 0;
  LODWORD(v13) = 0;
  XmlDoc = XcCreateXmlDoc(
             (OLECHAR *)L"xmlns:MBNProfile='http://www.microsoft.com/networking/WWAN/profile/v1' xmlns:MBNProfileV2='http:"
                         "//www.microsoft.com/networking/WWAN/profile/v2' xmlns:MBNProfileV3='http://www.microsoft.com/ne"
                         "tworking/WWAN/profile/v3' xmlns:MBNProfileV4='http://www.microsoft.com/networking/WWAN/profile/"
                         "v4' xmlns:MBNProfileV5='http://www.microsoft.com/networking/WWAN/profile/v5' xmlns:MBNProfileV6"
                         "='http://www.microsoft.com/networking/WWAN/profile/v6' xmlns:MBNProfileV7='http://www.microsoft"
                         ".com/networking/WWAN/profile/v7' xmlns:MBNProfileV8='http://www.microsoft.com/networking/WWAN/profile/v8'",
             0LL,
             v12);
  if ( !XmlDoc )
  {
    v9 = a1;
    v10 = v12[0];
    XmlDoc = XcLoadXml(v12[0], v9, (int *)&v13);
    if ( !XmlDoc )
    {
      if ( (_DWORD)v13 )
      {
        v12[0] = 0LL;
        *a3 = v10;
        goto LABEL_7;
      }
      XmlDoc = XcGetLoadError(v10);
      if ( XmlDoc == 1206 )
        *a4 = 3;
    }
  }
  v7 = XmlDoc;
LABEL_7:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v12);
  return v7;
}
