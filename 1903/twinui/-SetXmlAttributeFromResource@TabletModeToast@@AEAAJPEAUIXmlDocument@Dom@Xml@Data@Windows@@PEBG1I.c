/*
 * XREFs of ?SetXmlAttributeFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1I@Z @ 0x1803F5690
 * Callers:
 *     ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803F4ED8 (-CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetXmlAttribute@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11@Z @ 0x1803F5510 (-SetXmlAttribute@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11@Z.c)
 */

__int64 __fastcall TabletModeToast::SetXmlAttributeFromResource(
        TabletModeToast *this,
        Windows::Data::Xml::Dom::IXmlDocument *xml,
        const wchar_t *path,
        const wchar_t *id,
        unsigned int xml_0)
{
  int v7; // ebx
  TabletModeToast *v8; // rcx
  int v9; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > string; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  wchar_t *psz; // [rsp+60h] [rbp+8h] BYREF
  const wchar_t *v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = id;
  psz = (wchar_t *)this;
  memset(&string, 0, sizeof(string));
  v7 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          (HMODULE)&CLSID_OpenControlPanel,
          xml_0,
          (unsigned __int16)path,
          (const wchar_t **)&psz,
          (wchar_t *)&v16)
    || (v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &string,
               psz,
               (unsigned __int16)v16),
        v7 < 0) )
  {
    v10 = v7;
    v11 = 332;
    goto LABEL_6;
  }
  v9 = TabletModeToast::SetXmlAttribute(v8, xml, path, L"content", string._pszStringData);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = v9;
    v11 = 333;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&string);
  return (unsigned int)v7;
}
