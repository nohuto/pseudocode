/*
 * XREFs of ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x18035D8C0
 * Callers:
 *     ?_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@W4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x18035DD88 (-_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV-$shared_ptr@VCSplashScreenConfiguration@Sp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18012B360 (-IsHighContrast@@YAHXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1801F03D0 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8DB8 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x18035C9CC (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x18035CCA8 (Windows--Internal--ComTaskPool--QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___.c)
 *     wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___ @ 0x18035CDC8 (wil--ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1803AC688 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803AC790 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::Init(struct IUnknown *this, char a2)
{
  int inited; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  DWORD v8; // eax
  IUnknown_vtbl *v9; // rsi
  _QWORD v11[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+48h] [rbp-38h] BYREF
  std::_Ref_count_base *v13; // [rsp+50h] [rbp-30h]
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  std::_Ref_count_base *v15; // [rsp+60h] [rbp-20h]
  char v16; // [rsp+68h] [rbp-18h]
  CAgileObjectContainer *v17; // [rsp+70h] [rbp-10h] BYREF
  DWORD v18; // [rsp+A0h] [rbp+20h] BYREF
  CAgileObjectContainer *v19; // [rsp+B0h] [rbp+30h] BYREF
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // [rsp+B8h] [rbp+38h] BYREF

  inited = (int)this[5].__vftable;
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread(
               &g_resmgrSplashScreenDUI,
               HIDWORD(this[5].__vftable),
               (__int64)this[6].__vftable & 2);
    LODWORD(this[5].__vftable) = inited;
  }
  if ( inited >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrSplashScreenDUI);
    inited = DirectUI::DUIXmlParser::CreateElement(
               ParserForThread,
               L"idImmersiveSplashLayout",
               0LL,
               0LL,
               0LL,
               (struct DirectUI::Element **)&this[8]);
    if ( inited >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v19);
      inited = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v19);
      if ( inited < 0 )
      {
LABEL_17:
        v9 = this[8].__vftable;
        if ( inited < 0 )
        {
          DirectUI::Element::Destroy((DirectUI::Element *)this[8].__vftable, 1);
          this[8].__vftable = 0LL;
        }
        else if ( (struct IUnknown *)v9[8].QueryInterface != this )
        {
          ((void (__fastcall *)(struct IUnknown *))this->AddRef)(this);
          QueryInterface = v9[8].QueryInterface;
          v9[8].QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))this;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&QueryInterface);
        }
        Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v19);
        return (unsigned int)inited;
      }
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v12,
        (__int64 *)&this[14]);
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v14,
        &v12);
      v16 = a2;
      v17 = v19;
      if ( v19 )
        _InterlockedIncrement((volatile signed __int32 *)v19);
      inited = Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___(
                 v7,
                 v6,
                 HIDWORD(this[16].__vftable),
                 (__int64)&v14);
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v17);
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      if ( (unsigned int)IsHighContrast() )
      {
        v8 = GetSysColor(5) | 0xFF000000;
        v18 = v8;
      }
      else
      {
        v11[0] = &v18;
        v11[1] = this;
        if ( (int)wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___((__int64)v11) < 0 )
          goto LABEL_15;
        v8 = v18;
      }
      inited = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)this[8].__vftable, v8);
LABEL_15:
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      goto LABEL_17;
    }
  }
  return (unsigned int)inited;
}
