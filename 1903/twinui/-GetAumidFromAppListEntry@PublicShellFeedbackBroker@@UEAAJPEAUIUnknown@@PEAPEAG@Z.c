/*
 * XREFs of ?GetAumidFromAppListEntry@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x180233590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180232AD0 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall PublicShellFeedbackBroker::GetAumidFromAppListEntry(
        PublicShellFeedbackBroker *this,
        IUnknown *appListEntry,
        wchar_t **value)
{
  unsigned int v5; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int v8; // eax
  IUnknown *ptr; // rbx
  const wchar_t *StringRawBuffer; // rax
  wchar_t *cchStringData; // rax
  Microsoft::WRL::ComPtr<IInspectable> spInspectable; // [rsp+28h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> broker; // [rsp+30h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnknown; // [rsp+38h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strAumid; // [rsp+40h] [rbp-11h] BYREF
  __int64 v17; // [rsp+58h] [rbp+7h]
  __int64 v18; // [rsp+60h] [rbp+Fh]
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+68h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  v18 = -2LL;
  strAumid._pszStringData = (wchar_t *)appListEntry;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&strAumid);
  broker.ptr_ = 0LL;
  spUnknown.ptr_ = 0LL;
  spInspectable.ptr_ = 0LL;
  strAumid._cchStringData = 0LL;
  strAumid._cchStringDataCapacity = 0LL;
  v17 = 0LL;
  if ( appListEntry )
  {
    if ( value )
    {
      *value = 0LL;
      v19.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v19,
        L"Windows.Internal.Feedback.FeedbackBroker",
        0x29u,
        0x28u);
      v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
             v19.hstr_,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> >)&spUnknown);
      v5 = v8;
      v19.hstr_ = 0LL;
      if ( v8 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&broker);
        v8 = appListEntry->QueryInterface(appListEntry, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)&broker);
        v5 = v8;
        if ( v8 >= 0 )
        {
          ptr = spUnknown.ptr_;
          WindowsDeleteString((HSTRING)spInspectable.ptr_);
          spInspectable.ptr_ = 0LL;
          v8 = ptr->__vftable[2].QueryInterface(ptr, (const _GUID *)broker.ptr_, (void **)&spInspectable.ptr_);
          v5 = v8;
          if ( v8 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)spInspectable.ptr_, 0LL);
            v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strAumid._cchStringData,
                   StringRawBuffer,
                   0xFFFFFFFFFFFFFFFFuLL);
            v5 = v8;
            if ( v8 >= 0 )
            {
              cchStringData = (wchar_t *)strAumid._cchStringData;
              strAumid._cchStringData = 0LL;
              v17 = 0LL;
              strAumid._cchStringDataCapacity = 0LL;
              *value = cchStringData;
              v5 = 0;
              goto LABEL_16;
            }
            v7 = 229;
          }
          else
          {
            v7 = 227;
          }
        }
        else
        {
          v7 = 226;
        }
      }
      else
      {
        v7 = 224;
      }
      v6 = v8;
    }
    else
    {
      v5 = -2147024809;
      v6 = -2147024809;
      v7 = 219;
    }
  }
  else
  {
    v5 = -2147024809;
    v6 = -2147024809;
    v7 = 218;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp", v6);
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strAumid._cchStringData);
  WindowsDeleteString((HSTRING)spInspectable.ptr_);
  spInspectable.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUnknown);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&broker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&strAumid);
  return v5;
}
