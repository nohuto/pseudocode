/*
 * XREFs of ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x18043203C
 * Callers:
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801D0F9C (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803A7D20 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18007FB78 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180084B0C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801C5F08 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801C5F08.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180431AC8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804328CC (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
        HWND hwndApp,
        bool fCallingAppWin8WindowingBehaviorKnownFalse,
        HWND__ **phwndFlowHost)
{
  int CallingProcessAppId; // ebx
  HWND Ancestor; // rax
  HWND__ *v8; // rsi
  IImmersiveApplication *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+30h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spApplicationWindow; // [rsp+38h] [rbp-81h] BYREF
  int fInteractive; // [rsp+40h] [rbp-79h] BYREF
  int fDebugged; // [rsp+44h] [rbp-75h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+48h] [rbp-71h] BYREF
  HWND__ *hwndCallerApplication; // [rsp+60h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszRootWindowAppId; // [rsp+68h] [rbp-51h] BYREF
  IMMAPP_APPLICATION_VIEW_DATA viewData; // [rsp+80h] [rbp-39h] BYREF

  *phwndFlowHost = 0LL;
  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&spszAppId._pszStringData);
  if ( CallingProcessAppId >= 0 )
  {
    Ancestor = GetAncestor(hwndApp, 2u);
    memset(&spszRootWindowAppId, 0, sizeof(spszRootWindowAppId));
    v8 = Ancestor;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszRootWindowAppId);
    spszRootWindowAppId._cchStringData = -1LL;
    spszRootWindowAppId._cchStringDataCapacity = -1LL;
    CallingProcessAppId = CallerIdentity::GetImmersiveAppIdFromWindow(v8, &spszRootWindowAppId._pszStringData);
    if ( CallingProcessAppId >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &spszAppId,
             &spszRootWindowAppId) != 2 )
        CallingProcessAppId = -2147024891;
      if ( CallingProcessAppId >= 0 )
      {
        spApp.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
        CallingProcessAppId = CallerIdentity::FindApplication(v8, &spApp.ptr_);
        if ( CallingProcessAppId >= 0 )
        {
          if ( !fCallingAppWin8WindowingBehaviorKnownFalse
            && spApp.ptr_->IsQuirkEnabled(spApp.ptr_, IAQ_WIN8_WINDOWING_BEHAVIOR)
            && (spApp.ptr_->GetViewData(spApp.ptr_, &viewData) < 0 || viewData.deferred.viewState == AVS_SNAPPED) )
          {
            CallingProcessAppId = -2147024891;
          }
          else
          {
            spApplicationWindow.ptr_ = 0LL;
            ptr = spApp.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spApplicationWindow);
            CallingProcessAppId = ptr->GetWindows(
                                    ptr,
                                    IAGWF_STRONGLY_NAMED,
                                    &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                                    (void **)&spApplicationWindow.ptr_);
            if ( CallingProcessAppId >= 0 )
            {
              CallingProcessAppId = spApplicationWindow.ptr_->GetNativeWindow(
                                      spApplicationWindow.ptr_,
                                      &hwndCallerApplication);
              if ( CallingProcessAppId >= 0 )
              {
                if ( spApp.ptr_->IsInteractive(spApp.ptr_, &fInteractive) >= 0 && fInteractive
                  || (CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(spszAppId._pszStringData, &fDebugged),
                      fDebugged) )
                {
                  *phwndFlowHost = hwndCallerApplication;
                }
                else
                {
                  CallingProcessAppId = -2147024891;
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spApplicationWindow);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszRootWindowAppId);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  return (unsigned int)CallingProcessAppId;
}
