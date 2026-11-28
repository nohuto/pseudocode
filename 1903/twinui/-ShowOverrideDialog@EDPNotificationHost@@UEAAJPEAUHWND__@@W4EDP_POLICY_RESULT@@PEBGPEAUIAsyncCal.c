/*
 * XREFs of ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x180370BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003C350 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18003C350.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4_____lambda_fba2e14afd86855acf81afe677e327a4___ @ 0x18036FF38 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___--CTaskW.c)
 *     _lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_ @ 0x1803703B4 (_lambda_fba2e14afd86855acf81afe677e327a4_--__lambda_fba2e14afd86855acf81afe677e327a4_.c)
 */

__int64 __fastcall EDPNotificationHost::ShowOverrideDialog(
        EDPNotificationHost *this,
        HWND__ *ownerWindow,
        EDP_POLICY_RESULT dialogType,
        const wchar_t *dialogText,
        IAsyncCallback *asyncCallback)
{
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v5; // rsi
  bool v10; // zf
  IAsyncCallback *v11; // rbx
  volatile signed __int32 *v12; // rdi
  wchar_t *pszStringData; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  DWORD CurrentThreadId; // eax
  HRESULT v18; // edi
  wil::move_on_copy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > stringCopy; // [rsp+30h] [rbp-31h] BYREF
  _QWORD v21[3]; // [rsp+50h] [rbp-11h] BYREF
  char v22; // [rsp+68h] [rbp+7h]
  char v23; // [rsp+69h] [rbp+8h]
  IAsyncCallback *v24; // [rsp+70h] [rbp+Fh]
  HWND__ *v25; // [rsp+78h] [rbp+17h]
  EDP_POLICY_RESULT v26; // [rsp+80h] [rbp+1Fh]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v27; // [rsp+88h] [rbp+27h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+57h]
  Microsoft::WRL::ComPtr<IAsyncCallback> callbackRef; // [rsp+C0h] [rbp+5Fh] BYREF

  v5 = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)asyncCallback;
  callbackRef.ptr_ = asyncCallback;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&callbackRef);
  v10 = this == (EDPNotificationHost *)104;
  v11 = (IAsyncCallback *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommandHandler>;
  asyncCallback = v11;
  v12 = (volatile signed __int32 *)&v11[16].__vftable + 1;
  if ( !v10 )
  {
    _InterlockedIncrement(v12);
    v11 = asyncCallback;
  }
  memset(&stringCopy, 0, 26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &stringCopy,
    dialogText,
    0xFFFFFFFFFFFFFFFFuLL);
  v21[1] = stringCopy._cchStringData;
  v21[2] = stringCopy._cchStringDataCapacity;
  pszStringData = stringCopy._pszStringData;
  memset(&stringCopy, 0, 24);
  v21[0] = pszStringData;
  v22 = 0;
  v23 = stringCopy.m_copies + 1;
  stringCopy.m_copied = 1;
  v24 = v11;
  if ( v11 )
  {
    _InterlockedIncrement(v12);
    v11 = asyncCallback;
  }
  v25 = ownerWindow;
  v26 = dialogType;
  v27.ptr_ = v5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v27);
  v14 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x50uLL, &std::nothrow);
  v15 = 0LL;
  if ( v14 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4_____lambda_fba2e14afd86855acf81afe677e327a4___(
      v14,
      (__int64)v21);
    v15 = v16;
  }
  CurrentThreadId = GetCurrentThreadId();
  v18 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_((__int64)v21);
  if ( v18 >= 0 )
    v18 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x153u,
      "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&stringCopy);
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler> *)v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callbackRef);
  return (unsigned int)v18;
}
