/*
 * XREFs of ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x180172540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x18014F864 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18016FC80 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1803054EC (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::s_ShowToastThreadProc(char *pvData)
{
  ISystemToastPrompt **v1; // rsi
  ISystemToastPrompt *v3; // rbx
  ISystemToastPrompt *v4; // rbx
  ISystemToastPrompt *v5; // rbx
  ISystemToastPrompt *v6; // rbx
  HSTRING__ **v7; // rax
  HWND v8; // rcx
  WPARAM v9; // r8
  UINT v10; // edx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spToastXml; // [rsp+30h] [rbp-40h] BYREF
  SystemToastPromptResult promptResult; // [rsp+38h] [rbp-38h] BYREF
  Windows::Internal::StringReference v14; // [rsp+40h] [rbp-30h] BYREF

  v1 = (ISystemToastPrompt **)(pvData + 216);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)pvData + 27);
  if ( GetSystemToastPrompt(v1) >= 0 )
  {
    spToastXml.ptr_ = 0LL;
    v3 = *v1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastXml);
    if ( v3->GetTemplateContent(v3, 5u, &spToastXml.ptr_) >= 0 )
    {
      v4 = *v1;
      Windows::Internal::StringReference::_ConstructorHelper(&v14, *((const wchar_t **)pvData + 31));
      if ( v4->SetTemplateText(v4, spToastXml.ptr_, 1u, v14._hstring) >= 0 )
      {
        v5 = *v1;
        Windows::Internal::StringReference::_ConstructorHelper(&v14, *((const wchar_t **)pvData + 32));
        if ( v5->SetTemplateText(v5, spToastXml.ptr_, 2u, v14._hstring) >= 0 )
        {
          v6 = *v1;
          *((_DWORD *)pvData + 34) = 1;
          Windows::Internal::StringReference::StringReference(
            &v14,
            (const wchar_t (*)[29])L"Windows.SystemToast.AutoPlay");
          if ( v6->ShowToastPrompt(v6, spToastXml.ptr_, *v7, &promptResult) >= 0 )
          {
            v8 = (HWND)*((_QWORD *)pvData + 28);
            if ( promptResult )
            {
              v9 = promptResult;
              v10 = 1031;
            }
            else
            {
              SetForegroundWindow(v8);
              v8 = (HWND)*((_QWORD *)pvData + 28);
              v9 = 0LL;
              v10 = 1030;
            }
            PostMessageW(v8, v10, v9, 0LL);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastXml);
  }
  CAutoPlayHandlerChooser::Release((CAutoPlayHandlerChooser *)pvData);
  return 0LL;
}
