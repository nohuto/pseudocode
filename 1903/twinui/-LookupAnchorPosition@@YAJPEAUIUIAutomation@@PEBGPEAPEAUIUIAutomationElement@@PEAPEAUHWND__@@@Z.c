/*
 * XREFs of ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803DA438
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DCD78 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803DDA60 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800531C8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingXmlParser@@@Z @ 0x1803CCFE8 (--$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@.c)
 *     ?IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z @ 0x1803D1170 (-IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803D86B0 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 */

__int64 __fastcall LookupAnchorPosition(
        IUIAutomation *pUIAutomation,
        const wchar_t *pszQueryString,
        IUIAutomationElement **ppUIATargetElement,
        HWND__ **phWnd)
{
  HRESULT v7; // eax
  const BYTE *v8; // r11
  unsigned int v9; // ebx
  IStream *ptr; // rbx
  int v12; // edi
  HRESULT v13; // eax
  const _GUID *v14; // rdx
  int v15; // ecx
  HRESULT Instance; // eax
  unsigned int v17; // edx
  HRESULT v18; // eax
  ISoftLandingUiaSearch *v19; // rdi
  IUIAutomationElement *v20; // rax
  Microsoft::WRL::ComPtr<ISoftLandingUiaSearch> spUiaElementSearch; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ISoftLandingXmlParser> spXmlParser; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IStream> spQueryStream; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int64 cchQueryString; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spObjectCollection; // [rsp+98h] [rbp+48h] BYREF

  *ppUIATargetElement = 0LL;
  *phWnd = 0LL;
  v7 = StringCchLengthW(pszQueryString, 0x7FFFFFFFuLL, &cchQueryString);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x194u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
    return v9;
  }
  spQueryStream.ptr_ = SHCreateMemStream(v8, 2 * (int)cchQueryString);
  ptr = spQueryStream.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spQueryStream);
  if ( ptr )
  {
    spXmlParser.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXmlParser);
    v13 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser,>(&spXmlParser.ptr_);
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x19Bu,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v13);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXmlParser);
      ptr->Release(ptr);
      return (unsigned int)v12;
    }
    spObjectCollection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjectCollection);
    Instance = CEnumerableObjectCollection::CreateInstance(v15, v14, (void **)&spObjectCollection.ptr_);
    v12 = Instance;
    if ( Instance >= 0 )
    {
      Instance = spXmlParser.ptr_->BuildQueryList(spXmlParser.ptr_, ptr, spObjectCollection.ptr_);
      v12 = Instance;
      if ( Instance >= 0 )
      {
        spUiaElementSearch.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUiaElementSearch);
        v18 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&spUiaElementSearch.ptr_);
        v12 = v18;
        if ( v18 >= 0 )
        {
          cchQueryString = 0LL;
          v19 = spUiaElementSearch.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&cchQueryString);
          v12 = v19->FindElementFromQuery(
                  v19,
                  pUIAutomation,
                  spObjectCollection.ptr_,
                  (IUIAutomationElement **)&cchQueryString,
                  phWnd);
          if ( v12 >= 0 )
          {
            if ( Windows::Internal::UI::WindowsTip::IsUiaElementOnScreen(*phWnd, (IUIAutomationElement *)cchQueryString) )
            {
              v20 = (IUIAutomationElement *)cchQueryString;
              cchQueryString = 0LL;
              v12 = 0;
              *ppUIATargetElement = v20;
            }
            else
            {
              v12 = -2147467259;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x1A8u,
                "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                -2147467259);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&cchQueryString);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x1A2u,
            "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUiaElementSearch);
        goto LABEL_20;
      }
      v17 = 415;
    }
    else
    {
      v17 = 414;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      Instance);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjectCollection);
    goto LABEL_21;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x198u,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    -2147024882);
  return (unsigned int)v12;
}
