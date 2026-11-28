/*
 * XREFs of ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803D12C4
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D1C04 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803D6504 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800531C8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@AEA_N@Z @ 0x1803CCF54 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingXmlParser@@@Z @ 0x1803CCFE8 (--$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@.c)
 *     ?IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z @ 0x1803D1170 (-IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
        IUIAutomation *uiAutomation,
        const wchar_t *queryString,
        bool useRawTreeWalker,
        IUIAutomationElement **uiaTargetElement,
        HWND__ **windowHandle)
{
  HWND__ **v5; // rsi
  HRESULT v8; // eax
  const BYTE *v9; // r11
  unsigned int v10; // ebx
  IStream *ptr; // rbx
  int v13; // edi
  HRESULT v14; // eax
  const _GUID *v15; // rdx
  int v16; // ecx
  HRESULT Instance; // eax
  unsigned int v18; // edx
  HRESULT v19; // eax
  ISoftLandingUiaSearch *v20; // rdi
  IUIAutomationElement *v21; // rax
  Microsoft::WRL::ComPtr<ISoftLandingUiaSearch> uiaElementSearch; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ISoftLandingXmlParser> xmlParser; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IStream> queryStream; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  bool v26; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> objectCollection; // [rsp+98h] [rbp+48h] BYREF

  v26 = useRawTreeWalker;
  v5 = windowHandle;
  *uiaTargetElement = 0LL;
  *v5 = 0LL;
  v8 = StringCchLengthW(queryString, 0x7FFFFFFFuLL, (unsigned __int64 *)&windowHandle);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x164u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v8);
    return v10;
  }
  queryStream.ptr_ = SHCreateMemStream(v9, 2 * (int)windowHandle);
  ptr = queryStream.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&queryStream);
  if ( ptr )
  {
    xmlParser.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&xmlParser);
    v14 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser,>(&xmlParser.ptr_);
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x16Bu,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v14);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&xmlParser);
      ptr->Release(ptr);
      return (unsigned int)v13;
    }
    objectCollection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&objectCollection);
    Instance = CEnumerableObjectCollection::CreateInstance(v16, v15, (void **)&objectCollection.ptr_);
    v13 = Instance;
    if ( Instance >= 0 )
    {
      Instance = xmlParser.ptr_->BuildQueryList(xmlParser.ptr_, ptr, objectCollection.ptr_);
      v13 = Instance;
      if ( Instance >= 0 )
      {
        uiaElementSearch.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uiaElementSearch);
        v19 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,bool &>(
                &uiaElementSearch.ptr_,
                &v26);
        v13 = v19;
        if ( v19 >= 0 )
        {
          windowHandle = 0LL;
          v20 = uiaElementSearch.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowHandle);
          v13 = v20->FindElementFromQuery(
                  v20,
                  uiAutomation,
                  objectCollection.ptr_,
                  (IUIAutomationElement **)&windowHandle,
                  v5);
          if ( v13 >= 0 )
          {
            if ( Windows::Internal::UI::WindowsTip::IsUiaElementOnScreen(*v5, (IUIAutomationElement *)windowHandle) )
            {
              v21 = (IUIAutomationElement *)windowHandle;
              windowHandle = 0LL;
              v13 = 0;
              *uiaTargetElement = v21;
            }
            else
            {
              v13 = -2147467259;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x178u,
                "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                -2147467259);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowHandle);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x172u,
            "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uiaElementSearch);
        goto LABEL_20;
      }
      v18 = 367;
    }
    else
    {
      v18 = 366;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      Instance);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&objectCollection);
    goto LABEL_21;
  }
  v13 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x168u,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    -2147024882);
  return (unsigned int)v13;
}
