/*
 * XREFs of ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803F4ED8
 * Callers:
 *     _lambda_21a88811b4c2e59e8bc62820bd7795f9_::operator() @ 0x1803F4794 (_lambda_21a88811b4c2e59e8bc62820bd7795f9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?LoadXmlFromResource@TabletModeToast@@AEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803F5288 (-LoadXmlFromResource@TabletModeToast@@AEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?SetXmlAttribute@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11@Z @ 0x1803F5510 (-SetXmlAttribute@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11@Z.c)
 *     ?SetXmlAttributeFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1I@Z @ 0x1803F5690 (-SetXmlAttributeFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1I.c)
 *     ?SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@Z @ 0x1803F5768 (-SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@.c)
 */

__int64 __fastcall TabletModeToast::CreateXml(
        TabletModeToast *this,
        const _TMCTRIGGER trigger,
        Windows::Data::Xml::Dom::IXmlDocument **xml)
{
  unsigned int v5; // edx
  TabletModeToast *v6; // rcx
  HRESULT XmlFromResource; // eax
  TabletModeToast *v8; // rcx
  unsigned int v9; // ebx
  unsigned int v10; // edx
  TabletModeToast *v11; // rcx
  TabletModeToast *v12; // rcx
  const wchar_t *v13; // r9
  TabletModeToast *v14; // rcx
  const wchar_t *v15; // r9
  TabletModeToast *v16; // rcx
  const wchar_t *v17; // r9
  TabletModeToast *v18; // rcx
  const wchar_t *v19; // r9
  TabletModeToast *v20; // rcx
  TabletModeToast *v21; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> newXml; // [rsp+30h] [rbp-69h] BYREF
  wchar_t string[64]; // [rsp+40h] [rbp-59h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  *xml = 0LL;
  newXml.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newXml);
  XmlFromResource = TabletModeToast::LoadXmlFromResource(v6, v5, &newXml.ptr_);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 255;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      XmlFromResource);
    goto LABEL_26;
  }
  XmlFromResource = TabletModeToast::SetXmlInnerTextFromResource(
                      v8,
                      newXml.ptr_,
                      L"/toast/visual/binding/text[number(@id)='1']",
                      (this->m_mode != TABLETMODESTATE_DESKTOPMODE) + 12303);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 259;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlInnerTextFromResource(
                      v11,
                      newXml.ptr_,
                      L"/toast/visual/binding/text[number(@id)='2']",
                      this->m_mode != TABLETMODESTATE_DESKTOPMODE ? 12305 : 12312);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 261;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlAttributeFromResource(
                      v12,
                      newXml.ptr_,
                      L"/toast/actions/input/selection[@id='alwaysPrompt']",
                      v13,
                      0x3012u);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 268;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlAttributeFromResource(
                      v14,
                      newXml.ptr_,
                      L"/toast/actions/input/selection[@id='neverPrompt']",
                      v15,
                      0x3013u);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 273;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlAttributeFromResource(
                      v16,
                      newXml.ptr_,
                      L"/toast/actions/action[@arguments='yes']",
                      v17,
                      0x3014u);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 278;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlAttributeFromResource(
                      v18,
                      newXml.ptr_,
                      L"/toast/actions/action[@arguments='no']",
                      v19,
                      0x3015u);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 283;
    goto LABEL_25;
  }
  XmlFromResource = StringCchPrintfW(string, 0x40uLL, (wchar_t *)L"%u %u %u");
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 287;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlAttribute(
                      v20,
                      newXml.ptr_,
                      L"/toast/actions/action[@arguments='yes']",
                      L"arguments",
                      string);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 288;
    goto LABEL_25;
  }
  XmlFromResource = StringCchPrintfW(string, 0x40uLL, (wchar_t *)L"%u %u %u");
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 289;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlAttribute(
                      v21,
                      newXml.ptr_,
                      L"/toast/actions/action[@arguments='no']",
                      L"arguments",
                      string);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 290;
    goto LABEL_25;
  }
  XmlFromResource = newXml.ptr_->QueryInterface(newXml.ptr_, &GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494, (void **)xml);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 293;
    goto LABEL_25;
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newXml);
  return v9;
}
