/*
 * XREFs of _RemoveAllChildren @ 0x180306304
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x180305BA0 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RemoveAllChildren(Windows::Data::Xml::Dom::IXmlNode *pNode)
{
  unsigned int v2; // edi
  Windows::Data::Xml::Dom::IXmlNodeList *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spRemoved; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int8 hasChildren; // [rsp+60h] [rbp+28h] BYREF
  unsigned int cChildren; // [rsp+68h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> spChildren; // [rsp+70h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spChild; // [rsp+78h] [rbp+40h] BYREF

  if ( pNode->HasChildNodes(pNode, &hasChildren) >= 0 && hasChildren )
  {
    spChildren.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spChildren);
    if ( pNode->get_ChildNodes(pNode, (Windows::Data::Xml::Dom::IXmlNodeList **)&spChildren) >= 0
      && spChildren.ptr_->get_Length(spChildren.ptr_, &cChildren) >= 0 )
    {
      spChild.ptr_ = 0LL;
      v2 = 0;
      for ( spRemoved.ptr_ = 0LL; v2 < cChildren; ++v2 )
      {
        ptr = spChildren.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spChild);
        if ( ptr->Item(ptr, v2, &spChild.ptr_) >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRemoved);
          pNode->RemoveChild(pNode, spChild.ptr_, (Windows::Data::Xml::Dom::IXmlNode **)&spRemoved);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRemoved);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spChild);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spChildren);
  }
}
