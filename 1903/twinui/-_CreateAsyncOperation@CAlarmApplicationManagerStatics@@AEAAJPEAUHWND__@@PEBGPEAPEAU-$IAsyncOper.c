/*
 * XREFs of ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C0BFC
 * Callers:
 *     ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C0CE0 (-_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4AlarmA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1802BF0F4 (--$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@VString.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0__enum_Windows::ApplicationModel::Background::AlarmAccessStatus_Windows::Internal::ComTaskPoolHandler__lambda_0e153ef6b42f99a28055a976238d06b8___ @ 0x1802BF3AC (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_enum_Windows--ApplicationM.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::_CreateAsyncOperation(
        CAlarmApplicationManagerStatics *this,
        HWND__ *hwnd,
        const wchar_t *pszAppId,
        Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::AlarmAccessStatus> **ppOperation)
{
  CRefCountedObject<Windows::Internal::String> *ptr; // rbx
  int v8; // edi
  TrustLevel v9; // r8d
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+20h] [rbp-28h] BYREF
  CAlarmApplicationManagerStatics::_CreateAsyncOperation::__l5::<lambda_0e153ef6b42f99a28055a976238d06b8> v12; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::String> > spAppId; // [rsp+50h] [rbp+8h] BYREF

  spAppId.ptr_ = (CRefCountedObject<Windows::Internal::String> *)this;
  *ppOperation = 0LL;
  CreateRefCountedObj<Windows::Internal::String,>((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spAppId);
  ptr = spAppId.ptr_;
  if ( spAppId.ptr_ )
  {
    if ( pszAppId )
      v8 = Windows::Internal::String::_InitializeHelper(&spAppId.ptr_->Windows::Internal::String, pszAppId);
    else
      v8 = -2147467261;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    v12.hwnd = hwnd;
    v12.spAppId.ptr_ = ptr;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v12.spAppId);
    handler.m_threadId = 0;
    handler.m_apartment = STA;
    handler.m_options = UseSetErrorInfo;
    v8 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0__enum_Windows::ApplicationModel::Background::AlarmAccessStatus_Windows::Internal::ComTaskPoolHandler__lambda_0e153ef6b42f99a28055a976238d06b8___(
           &handler,
           ppOperation,
           v9,
           (CRefCountedObject<Windows::Internal::String> **)&v12);
    if ( v12.spAppId.ptr_ )
      v12.spAppId.ptr_->Release(v12.spAppId.ptr_);
  }
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v8;
}
