/*
 * XREFs of ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x18026D8D8
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18026C3A0 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x1800584B0 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackHubApp@@@WRL@Microsoft@@@012@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x18026B260 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV-$N_ea_18026B260.c)
 */

__int64 __fastcall CShellFeedbackService::_AddImmersiveAppEntry(
        CShellFeedbackService *this,
        IImmersiveApplication *pApplication,
        IObjectCollection *pCollection)
{
  int v5; // ebx
  IImmersiveApplication_vtbl *v6; // rax
  IImmersiveApplication_vtbl *v7; // rax
  const unsigned __int16 *v9; // [rsp+20h] [rbp-49h]
  FEEDBACK_HUB_APP v10; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IFeedbackHubApp> app; // [rsp+38h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+40h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+58h] [rbp-11h] BYREF
  tagIMMAPPTIMESTAMPS timestamps; // [rsp+70h] [rbp+7h] BYREF

  v5 = 0;
  if ( !(unsigned int)ImmersiveApplicationLayout::IsDesktopApp(pApplication) )
  {
    v5 = pApplication->GetTimestamps(pApplication, &timestamps);
    if ( v5 >= 0 )
    {
      memset(&spszAppId, 0, sizeof(spszAppId));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
      v6 = pApplication->__vftable;
      spszAppId._cchStringData = -1LL;
      spszAppId._cchStringDataCapacity = -1LL;
      v5 = v6->GetApplicationId(pApplication, &spszAppId._pszStringData);
      if ( v5 >= 0 )
      {
        memset(&spszDisplayName, 0, sizeof(spszDisplayName));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
        v7 = pApplication->__vftable;
        spszDisplayName._pszStringData = 0LL;
        spszDisplayName._cchStringData = -1LL;
        spszDisplayName._cchStringDataCapacity = -1LL;
        v5 = v7->GetDisplayName(pApplication, &spszDisplayName._pszStringData);
        if ( v5 >= 0 )
        {
          app.ptr_ = 0LL;
          v10 = FEEDBACK_HUB_APP_MODERN;
          v5 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short const (&)[1],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFeedbackHubApp> >)&app,
                 &v10,
                 &spszDisplayName,
                 &spszAppId,
                 (const unsigned __int16 (*)[1])v9,
                 &spszAppId);
          if ( v5 >= 0 )
            v5 = pCollection->AddObject(pCollection, app.ptr_);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&app);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    }
  }
  return (unsigned int)v5;
}
