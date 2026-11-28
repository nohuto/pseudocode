/*
 * XREFs of ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180233AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18005C2DC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x18022FCF4 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180232AD0 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x1802332D8 (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall PublicShellFeedbackBroker::GetRunningApps(
        PublicShellFeedbackBroker *this,
        IObjectArray **ppObjectArray)
{
  HRESULT v3; // eax
  int v4; // ebx
  unsigned int v5; // edx
  IImmersiveWindowManager *ptr; // rbx
  IImmersiveShellBroker *v7; // rbx
  unsigned int v8; // edi
  IFeedbackHubAppInfo *v9; // rbx
  HRESULT v10; // eax
  IImmersiveWindowManager *v11; // rbx
  __int64 v12; // r8
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> *v14; // rbx
  PublicShellFeedbackBroker *v15; // rcx
  unsigned int v16; // edx
  unsigned int v17; // edx
  Microsoft::WRL::ComPtr<IFeedbackHubApp> spAppInfo; // [rsp+38h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> cCount; // [rsp+40h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackItem> spItem; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IFeedbackHubApp> spFullAppInfo; // [rsp+50h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> objCollection; // [rsp+58h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> objArray; // [rsp+60h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IFeedbackHubAppInfo> feedbackBroker; // [rsp+68h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellBroker> immersiveShellBroker; // [rsp+70h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> fhaType; // [rsp+78h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> broker; // [rsp+80h] [rbp-1h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> > instance; // [rsp+88h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strExePath; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+A8h] [rbp+27h]
  HSTRING__ *activatableClassId; // [rsp+B0h] [rbp+2Fh]
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  strExePath._pszStringData = (wchar_t *)-2LL;
  instance.ptr_ = 0LL;
  fhaType.ptr_ = 0LL;
  immersiveShellBroker.ptr_ = 0LL;
  feedbackBroker.ptr_ = 0LL;
  objArray.ptr_ = 0LL;
  LODWORD(spItem.ptr_) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fhaType);
  v3 = CoCreateInstance(
         &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
         0LL,
         0x404u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         (LPVOID *)&fhaType.ptr_);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 117;
LABEL_28:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp", v3);
    goto LABEL_39;
  }
  ptr = fhaType.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&immersiveShellBroker);
  v3 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveShellBroker> *))ptr->__vftable[2].Release)(
         ptr,
         &IID_IFeedbackHubAppInfo,
         &GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a,
         &immersiveShellBroker);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 118;
    goto LABEL_28;
  }
  v7 = immersiveShellBroker.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&feedbackBroker);
  v3 = v7->GetLightDismissBroker(v7, (ILightDismissProvider **)&feedbackBroker);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 119;
    goto LABEL_28;
  }
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&strExePath._cchStringData,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
         activatableClassId,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> >)&instance);
  activatableClassId = 0LL;
  if ( v4 < 0 )
    goto LABEL_39;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&objArray);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>((IObjectCollection **)&objArray);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 127;
    goto LABEL_28;
  }
  v3 = feedbackBroker.ptr_->GetRunningApps(feedbackBroker.ptr_, (IObjectArray **)&spItem);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 128;
    goto LABEL_28;
  }
  v8 = 0;
  if ( !LODWORD(spItem.ptr_) )
  {
LABEL_26:
    v3 = objArray.ptr_->QueryInterface(
           objArray.ptr_,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           (void **)ppObjectArray);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_39;
    }
    v5 = 174;
    goto LABEL_28;
  }
  while ( 1 )
  {
    cCount.ptr_ = 0LL;
    v9 = feedbackBroker.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cCount);
    v10 = ((__int64 (__fastcall *)(IFeedbackHubAppInfo *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))v9->GetInstalledLegacyApps)(
            v9,
            v8,
            &GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6,
            &cCount);
    v4 = v10;
    if ( v10 < 0 )
    {
      v17 = 134;
      goto LABEL_36;
    }
    v10 = cCount.ptr_->GetMobodyApplication(cCount.ptr_, (IImmersiveApplication **)&broker);
    v4 = v10;
    if ( v10 < 0 )
    {
      v17 = 135;
      goto LABEL_36;
    }
    if ( LODWORD(broker.ptr_) )
      break;
    spAppInfo.ptr_ = 0LL;
    strExePath._cchStringData = 0LL;
    strExePath._cchStringDataCapacity = 0LL;
    v31 = 0LL;
    spFullAppInfo.ptr_ = 0LL;
    objCollection.ptr_ = 0LL;
    v11 = cCount.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strExePath._cchStringData);
    strExePath._cchStringDataCapacity = -1LL;
    v31 = -1LL;
    if ( ((int (__fastcall *)(IImmersiveWindowManager *, unsigned __int64 *))v11->__vftable[1].Release)(
           v11,
           &strExePath._cchStringData) >= 0 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(strExePath._cchStringData + 2 * v12) );
      v13 = Microsoft::WRL::Wrappers::HString::Set(
              (Microsoft::WRL::Wrappers::HString *)&spAppInfo,
              (const wchar_t *)strExePath._cchStringData,
              v12);
      v4 = v13;
      if ( v13 < 0 )
      {
        v16 = 151;
        goto LABEL_32;
      }
      v14 = instance.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullAppInfo);
      if ( ((int (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> *, IFeedbackHubApp *, Microsoft::WRL::ComPtr<IFeedbackHubApp> *))v14->ptr_[8].__vftable)(
             v14,
             spAppInfo.ptr_,
             &spFullAppInfo) >= 0 )
      {
        v13 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(
                v15,
                (Windows::Internal::Feedback::IFeedbackItem *)spFullAppInfo.ptr_,
                (IFeedbackHubApp **)&objCollection);
        v4 = v13;
        if ( v13 < 0 )
        {
          v16 = 165;
          goto LABEL_32;
        }
        v13 = ((__int64 (__fastcall *)(IObjectArray *, IObjectCollection *))objArray.ptr_->__vftable[1].QueryInterface)(
                objArray.ptr_,
                objCollection.ptr_);
        v4 = v13;
        if ( v13 < 0 )
        {
          v16 = 166;
LABEL_32:
          wil::details::in1diag3::Return_Hr(retaddr, v16, "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp", v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&objCollection);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullAppInfo);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strExePath._cchStringData);
          WindowsDeleteString((HSTRING)spAppInfo.ptr_);
          spAppInfo.ptr_ = 0LL;
          goto LABEL_37;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&objCollection);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullAppInfo);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strExePath._cchStringData);
    WindowsDeleteString((HSTRING)spAppInfo.ptr_);
    spAppInfo.ptr_ = 0LL;
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cCount);
    if ( ++v8 >= LODWORD(spItem.ptr_) )
      goto LABEL_26;
  }
  v10 = ((__int64 (__fastcall *)(IObjectArray *, IImmersiveWindowManager *))objArray.ptr_->__vftable[1].QueryInterface)(
          objArray.ptr_,
          cCount.ptr_);
  v4 = v10;
  if ( v10 >= 0 )
    goto LABEL_25;
  v17 = 170;
LABEL_36:
  wil::details::in1diag3::Return_Hr(retaddr, v17, "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp", v10);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cCount);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&objArray);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&feedbackBroker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&immersiveShellBroker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fhaType);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&instance);
  return (unsigned int)v4;
}
