/*
 * XREFs of ??$InvokeAll@PEAUISplashScreen@Activation@ApplicationModel@Windows@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUISplashScreen@Activation@ApplicationModel@Windows@@$$T@Z @ 0x1803AC7DC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::Run @ 0x1803AD500 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___--Run.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073EE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800940F4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_9671bc13491e85225722c2737820f279_@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_9671bc13491e85225722c2737820f279_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1802DF020 (--$InvokeDelegates@V_lambda_9671bc13491e85225722c2737820f279_@@U-$ITypedEventHandler@PEAVFileOpe.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::ApplicationModel::Activation::ISplashScreen *,std::nullptr_t>(
        __int64 a1,
        __int64 a2)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // edi
  volatile int *v5; // rbx
  volatile int *v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v9[2]; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v10; // [rsp+60h] [rbp+20h] BYREF
  __int64 v11; // [rsp+68h] [rbp+28h] BYREF
  volatile int *v12; // [rsp+70h] [rbp+30h] BYREF

  v11 = a2;
  v9[0] = &v11;
  v3 = (RTL_SRWLOCK *)(a1 + 8);
  v4 = 0;
  v9[1] = &v8;
  v8 = 0LL;
  v12 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
  v10 = v3;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v12, (volatile int *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  v5 = v12;
  if ( v12 )
  {
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_9671bc13491e85225722c2737820f279_,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>>(
           v9,
           v12,
           (RTL_SRWLOCK *)a1);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v5,
      v6);
  }
  return v4;
}
