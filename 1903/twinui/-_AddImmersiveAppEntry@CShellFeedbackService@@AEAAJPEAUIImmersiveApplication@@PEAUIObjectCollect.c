/*
 * XREFs of ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x180232804
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802311D0 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackHubApp@@@WRL@Microsoft@@@012@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x18022FEE0 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV-$N_ea_18022FEE0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellFeedbackService::_AddImmersiveAppEntry(
        CShellFeedbackService *this,
        IImmersiveApplication *pApplication,
        IObjectCollection *pCollection)
{
  int v5; // ebx
  const unsigned __int16 *v7; // [rsp+28h] [rbp-49h]
  Microsoft::WRL::ComPtr<IFeedbackHubApp> app; // [rsp+38h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+40h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+58h] [rbp-19h] BYREF
  __int64 v11; // [rsp+70h] [rbp-1h]
  tagIMMAPPTIMESTAMPS timestamps; // [rsp+78h] [rbp+7h] BYREF

  timestamps.ftCreation = (_FILETIME)-2LL;
  v5 = pApplication->GetTimestamps(pApplication, (tagIMMAPPTIMESTAMPS *)&timestamps.ftClosed);
  if ( v5 >= 0 )
  {
    spszAppId._cchStringData = 0LL;
    spszAppId._cchStringDataCapacity = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppId._cchStringData);
    spszAppId._cchStringDataCapacity = -1LL;
    v11 = -1LL;
    v5 = pApplication->GetApplicationId(pApplication, (wchar_t **)&spszAppId._cchStringData);
    if ( v5 >= 0 )
    {
      spszDisplayName._cchStringData = 0LL;
      spszDisplayName._cchStringDataCapacity = 0LL;
      spszAppId._pszStringData = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDisplayName._cchStringData);
      spszDisplayName._cchStringDataCapacity = -1LL;
      spszAppId._pszStringData = (wchar_t *)-1LL;
      spszDisplayName._cchStringData = 0LL;
      v5 = pApplication->GetDisplayName(pApplication, (wchar_t **)&spszDisplayName._cchStringData);
      if ( v5 >= 0 )
      {
        spszDisplayName._pszStringData = 0LL;
        LODWORD(app.ptr_) = 1;
        v5 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short const (&)[1],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFeedbackHubApp> >)&spszDisplayName,
               (FEEDBACK_HUB_APP *)&app,
               (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDisplayName._cchStringData,
               (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppId._cchStringData,
               (const unsigned __int16 (*)[1])v7,
               (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppId._cchStringData);
        if ( v5 >= 0 )
          v5 = pCollection->AddObject(pCollection, (IUnknown *)spszDisplayName._pszStringData);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszDisplayName);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDisplayName._cchStringData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppId._cchStringData);
  }
  return (unsigned int)v5;
}
