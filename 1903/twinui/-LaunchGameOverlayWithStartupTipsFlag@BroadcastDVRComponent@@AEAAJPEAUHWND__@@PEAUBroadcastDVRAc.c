/*
 * XREFs of ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18018292C
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180185030 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x18003BB0C (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1800A6564 (-LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V-$ComP.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIUriEscapeStatics@Foundation@Windows@@@?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017CCA4 (--$As@UIUriEscapeStatics@Foundation@Windows@@@-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windo.c)
 *     ??$swprintf_s@$0CAA@@@YAHAEAY0CAA@GPEBGZZ @ 0x18017EAA4 (--$swprintf_s@$0CAA@@@YAHAEAY0CAA@GPEBGZZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UWPGameBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801848F8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UWPGameBar@@@wil@@CAX_NW4ReportingKi.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(
        BroadcastDVRComponent *this,
        HWND winId,
        BroadcastDVRActiveAppInfo *pAppInfo)
{
  const wchar_t (*v5)[23]; // rdx
  HSTRING__ **v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  unsigned int v10; // edx
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rbx
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v13; // r8
  int v14; // eax
  const wchar_t *v15; // rax
  const wchar_t *v16; // rax
  BroadcastDVRComponent *v17; // rcx
  Windows::Internal::String presenceIdString; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING presenceIdLength; // [rsp+40h] [rbp-C8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics> pUriEscapeStatics; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> pUriFactory; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> > factory; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v24[3]; // [rsp+60h] [rbp-A8h] BYREF
  Windows::Internal::StringReference v25; // [rsp+78h] [rbp-90h] BYREF
  Windows::Internal::StringReference string; // [rsp+98h] [rbp-70h] BYREF
  wchar_t v27[512]; // [rsp+B8h] [rbp-50h] BYREF
  void *retaddr; // [rsp+4E0h] [rbp+3D8h]

  v24[1] = -2LL;
  wil::Feature<__WilFeatureTraits_Feature_UWPGameBar>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)winId,
    (unsigned __int64)pAppInfo);
  factory.ptr_ = 0LL;
  memset_0(v27, 0, sizeof(v27));
  Windows::Internal::StringReference::_ConstructorHelper(&string, c_wzGameBarStartupTipsUri);
  Windows::Internal::StringReference::StringReference(&v25, v5);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         *v6,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&factory);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xF24u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v7);
    goto LABEL_24;
  }
  if ( pAppInfo )
  {
    pUriFactory.ptr_ = 0LL;
    HIDWORD(presenceIdString._hstring) = 0;
    GetWindowThreadProcessId(winId, (LPDWORD)&presenceIdString._hstring + 1);
    presenceIdLength = 0LL;
    v9 = Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>::As<Windows::Foundation::IUriEscapeStatics>(
           (Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> *)&factory,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics> >)&pUriFactory);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 3886;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v9);
      if ( presenceIdLength )
        WindowsDeleteString(presenceIdLength);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pUriFactory);
      goto LABEL_24;
    }
    ptr = pUriFactory.ptr_;
    WindowsDeleteString(presenceIdLength);
    presenceIdLength = 0LL;
    v9 = ((__int64 (__fastcall *)(Windows::Foundation::IUriRuntimeClassFactory *, HSTRING__ *, HSTRING *))ptr->CreateWithRelativeUri)(
           ptr,
           pAppInfo->configInfo.presenceId._hstring,
           &presenceIdLength);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 3887;
      goto LABEL_8;
    }
    LODWORD(pUriEscapeStatics.ptr_) = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(presenceIdLength, (UINT32 *)&pUriEscapeStatics);
    if ( LODWORD(pUriEscapeStatics.ptr_) )
    {
      v13 = L"AumId";
      if ( !pAppInfo->configInfo.fIsModern )
        v13 = L"TitleId";
      v14 = swprintf_s<512>(
              (wchar_t (*)[512])v27,
              L"ms-gamingoverlay://startuptips?%ls=%ls&ProcessId=%lu&WindowId=%llu",
              v13,
              StringRawBuffer,
              HIDWORD(presenceIdString._hstring),
              winId);
    }
    else
    {
      v14 = swprintf_s<512>(
              (wchar_t (*)[512])v27,
              L"ms-gamingoverlay://startuptips?pid=%lu&WindowId=%llu",
              HIDWORD(presenceIdString._hstring),
              winId);
    }
    if ( v14 > 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(&v25, v27);
      LODWORD(presenceIdString._hstring) = 0;
      v15 = WindowsGetStringRawBuffer(v25._hstring, (UINT32 *)&presenceIdString);
      string._hstring = 0LL;
      WindowsCreateStringReference(v15, (UINT32)presenceIdString._hstring, &string._header, &string._hstring);
    }
    if ( presenceIdLength )
      WindowsDeleteString(presenceIdLength);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pUriFactory);
  }
  v24[2] = v24;
  v24[0] = factory.ptr_;
  if ( factory.ptr_ )
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> *))factory.ptr_->ptr_[1].__vftable)(factory.ptr_);
  v25._hstring = 0LL;
  LODWORD(presenceIdString._hstring) = 0;
  v16 = WindowsGetStringRawBuffer(string._hstring, (UINT32 *)&presenceIdString);
  WindowsCreateStringReference(v16, (UINT32)presenceIdString._hstring, &v25._header, &v25._hstring);
  BroadcastDVRComponent::LaunchGameOverlayWithUri(
    v17,
    &v25,
    (Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>)v24);
  v8 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  return v8;
}
