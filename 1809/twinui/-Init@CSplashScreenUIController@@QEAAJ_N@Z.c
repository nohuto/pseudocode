/*
 * XREFs of ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803C24FC
 * Callers:
 *     ?_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@W4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803C2A50 (-_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV-$shared_ptr@VCSplashScreenConfiguration@Sp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800847C8 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x18011113C (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18017C748 (-IsHighContrast@@YAHXZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803C183C (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x1803C1AB8 (Windows--Internal--ComTaskPool--QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___.c)
 *     wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___ @ 0x1803C1B48 (wil--ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1803EF19C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803EF2D0 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::Init(struct IUnknown *this, char a2)
{
  int inited; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  CAgileObjectContainer *v8; // rsi
  CAgileObjectContainer *v9; // rcx
  DWORD v10; // eax
  IUnknown_vtbl *v11; // r14
  _QWORD v13[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  std::_Ref_count_base *v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  std::_Ref_count_base *v17; // [rsp+60h] [rbp-20h]
  char v18; // [rsp+68h] [rbp-18h]
  CAgileObjectContainer *v19; // [rsp+70h] [rbp-10h]
  DWORD v20; // [rsp+B0h] [rbp+30h] BYREF
  CAgileObjectContainer *v21; // [rsp+C0h] [rbp+40h] BYREF
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // [rsp+C8h] [rbp+48h] BYREF

  inited = (int)this[5].__vftable;
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread(&g_resmgrSplashScreenDUI);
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
      v21 = 0LL;
      inited = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v21);
      if ( inited < 0 )
      {
        v8 = v21;
LABEL_20:
        v11 = this[8].__vftable;
        if ( inited < 0 )
        {
          DirectUI::Element::Destroy((DirectUI::Element *)this[8].__vftable, 1);
          this[8].__vftable = 0LL;
        }
        else if ( (struct IUnknown *)v11[8].AddRef != this )
        {
          ((void (__fastcall *)(struct IUnknown *))this->AddRef)(this);
          AddRef = v11[8].AddRef;
          v11[8].AddRef = (ULONG (__cdecl *)(IUnknown *__hidden))this;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&AddRef);
        }
        if ( v8 )
        {
          v21 = 0LL;
          CAgileObjectContainer::Release(v8);
        }
        return (unsigned int)inited;
      }
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v14,
        (__int64 *)&this[10]);
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v16,
        &v14);
      v18 = a2;
      v8 = v21;
      v19 = v21;
      if ( v21 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v21);
        v8 = v21;
      }
      inited = Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___(
                 v7,
                 v6,
                 (unsigned int)this[22].__vftable,
                 (__int64)&v16);
      v9 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        CAgileObjectContainer::Release(v9);
      }
      if ( v17 )
        std::_Ref_count_base::_Decref(v17);
      if ( (unsigned int)IsHighContrast() )
      {
        v10 = GetSysColor(5) | 0xFF000000;
        v20 = v10;
      }
      else
      {
        v13[0] = &v20;
        v13[1] = this;
        if ( (int)wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___((__int64)v13) < 0 )
          goto LABEL_17;
        v10 = v20;
      }
      inited = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)this[8].__vftable, v10);
LABEL_17:
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      goto LABEL_20;
    }
  }
  return (unsigned int)inited;
}
