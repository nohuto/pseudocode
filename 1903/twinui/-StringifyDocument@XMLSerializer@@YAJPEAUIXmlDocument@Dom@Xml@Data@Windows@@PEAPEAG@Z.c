/*
 * XREFs of ?StringifyDocument@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAPEAG@Z @ 0x1801CB7CC
 * Callers:
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1801CB694 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XMLSerializer::StringifyDocument(
        Windows::Data::Xml::Dom::IXmlDocument *pXmlDocument,
        wchar_t **ppszXmlPayload)
{
  int v4; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSerializer *ptr; // rbx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v7; // edx
  void *v8; // rcx
  unsigned __int64 v9; // r9
  unsigned __int64 v11; // [rsp+20h] [rbp-18h]
  Microsoft::WRL::Wrappers::HString hstrPayload; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> spSerializer; // [rsp+48h] [rbp+10h] BYREF

  *ppszXmlPayload = 0LL;
  spSerializer.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSerializer);
  v4 = pXmlDocument->QueryInterface(pXmlDocument, &GUID_5cc5b382_e6dd_4991_abef_06d8d2e7bd0c, (void **)&spSerializer);
  if ( v4 >= 0 )
  {
    ptr = spSerializer.ptr_;
    hstrPayload.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    hstrPayload.hstr_ = 0LL;
    v4 = ptr->GetXml(ptr, &hstrPayload.hstr_);
    if ( v4 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(hstrPayload.hstr_, 0LL);
      v9 = -1LL;
      do
        ++v9;
      while ( StringRawBuffer[v9] );
      v4 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, StringRawBuffer, v9, v11, ppszXmlPayload);
    }
    WindowsDeleteString(hstrPayload.hstr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSerializer);
  return (unsigned int)v4;
}
