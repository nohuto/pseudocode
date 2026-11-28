/*
 * XREFs of ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x1803A12C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180091E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180091E50.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A152C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff60705464072eed0417de7545629fa___::CTaskWrapper__lambda_cff60705464072eed0417de7545629fa_____lambda_cff60705464072eed0417de7545629fa___ @ 0x1803A08C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cff60705464072eed0417de7545629fa___--CTaskW.c)
 *     _lambda_cff60705464072eed0417de7545629fa_::__lambda_cff60705464072eed0417de7545629fa_ @ 0x1803A0CA4 (_lambda_cff60705464072eed0417de7545629fa_--__lambda_cff60705464072eed0417de7545629fa_.c)
 */

__int64 __fastcall EDPNotificationHost::ShowOverrideDialog(
        EDPNotificationHost *this,
        HWND__ *ownerWindow,
        EDP_POLICY_RESULT dialogType,
        const wchar_t *dialogText,
        IAsyncCallback *asyncCallback)
{
  IAppLayoutItem *v5; // rdi
  bool v10; // zf
  IAsyncCallback *v11; // rbx
  wchar_t *pszStringData; // rax
  Windows::Internal::IComPoolTask *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v14; // rax
  Windows::Internal::IComPoolTask *v15; // rax
  DWORD CurrentThreadId; // eax
  HRESULT v17; // edi
  wil::move_on_copy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > stringCopy; // [rsp+30h] [rbp-31h] BYREF
  _QWORD v20[3]; // [rsp+50h] [rbp-11h] BYREF
  char v21; // [rsp+68h] [rbp+7h]
  char v22; // [rsp+69h] [rbp+8h]
  IAsyncCallback *v23; // [rsp+70h] [rbp+Fh]
  HWND__ *v24; // [rsp+78h] [rbp+17h]
  EDP_POLICY_RESULT v25; // [rsp+80h] [rbp+1Fh]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v26; // [rsp+88h] [rbp+27h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+57h]
  Microsoft::WRL::ComPtr<IAsyncCallback> callbackRef; // [rsp+C0h] [rbp+5Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v29; // [rsp+C8h] [rbp+67h] BYREF

  v5 = (IAppLayoutItem *)asyncCallback;
  callbackRef.ptr_ = asyncCallback;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&callbackRef);
  v10 = this == (EDPNotificationHost *)104;
  v11 = (IAsyncCallback *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommandHandler>;
  asyncCallback = v11;
  if ( !v10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&v11[16].__vftable + 1);
    v11 = asyncCallback;
  }
  memset(&stringCopy, 0, 26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &stringCopy,
    dialogText,
    0xFFFFFFFFFFFFFFFFuLL);
  v20[1] = stringCopy._cchStringData;
  v20[2] = stringCopy._cchStringDataCapacity;
  pszStringData = stringCopy._pszStringData;
  memset(&stringCopy, 0, 24);
  v20[0] = pszStringData;
  v21 = 0;
  v22 = stringCopy.m_copies + 1;
  stringCopy.m_copied = 1;
  v23 = v11;
  if ( v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&v11[16].__vftable + 1);
    v11 = asyncCallback;
  }
  v24 = ownerWindow;
  v25 = dialogType;
  v26.ptr_ = v5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v26);
  pTask = 0LL;
  v14 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x50uLL, &std::nothrow);
  if ( v14 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff60705464072eed0417de7545629fa___::CTaskWrapper__lambda_cff60705464072eed0417de7545629fa_____lambda_cff60705464072eed0417de7545629fa___(
      v14,
      (__int64)v20);
    pTask = v15;
  }
  v29.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v17 = Windows::Internal::ComTaskPool::RunTask(
          STA,
          None,
          CurrentThreadId,
          0,
          (Windows::Internal::ComTaskPool::CThread *)pTask,
          0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v29);
  lambda_cff60705464072eed0417de7545629fa_::__lambda_cff60705464072eed0417de7545629fa_((__int64)v20);
  if ( v17 >= 0 )
    v17 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x14Au,
      "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&stringCopy);
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler> *)v11);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&callbackRef);
  return (unsigned int)v17;
}
