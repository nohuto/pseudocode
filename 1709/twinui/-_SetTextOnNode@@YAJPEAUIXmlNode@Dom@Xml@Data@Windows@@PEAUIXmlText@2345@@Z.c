/*
 * XREFs of ?_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z @ 0x18020E6E4
 * Callers:
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18020DFF8 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x18020E4D0 (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _SetTextOnNode(
        Windows::Data::Xml::Dom::IXmlNode *pXmlNode,
        Windows::Data::Xml::Dom::IXmlText *pXmlText)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spTextNode; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spAppended; // [rsp+40h] [rbp+18h] BYREF

  spTextNode.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTextNode);
  v4 = pXmlText->QueryInterface(pXmlText, &GUID_1c741d59_2122_47d5_a856_83f3d4214875, (void **)&spTextNode);
  if ( v4 >= 0 )
  {
    spAppended.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppended);
    v4 = pXmlNode->AppendChild(pXmlNode, spTextNode.ptr_, (Windows::Data::Xml::Dom::IXmlNode **)&spAppended);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppended);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTextNode);
  return (unsigned int)v4;
}
