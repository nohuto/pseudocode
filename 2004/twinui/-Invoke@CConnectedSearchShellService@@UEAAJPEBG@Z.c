/*
 * XREFs of ?Invoke@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18018B0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073EE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800940F4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_ddba857c2699c8164c1de96d8e1bd5ae_@@UIImageDownloadedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_ddba857c2699c8164c1de96d8e1bd5ae_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180182814 (--$InvokeDelegates@V_lambda_ddba857c2699c8164c1de96d8e1bd5ae_@@UIImageDownloadedEventHandler@@@-.c)
 */

__int64 __fastcall CConnectedSearchShellService::Invoke(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  volatile int *v2; // rsi
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // edi
  volatile int *v5; // rbx
  volatile int *v6; // rdx
  volatile int *v8; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+10h] BYREF
  const unsigned __int16 *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = (volatile int *)&this[68];
  v10 = a2;
  v3 = this + 69;
  v4 = 0;
  v8 = 0LL;
  AcquireSRWLockExclusive(this + 69);
  v9 = v3;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v8, v2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  v5 = v8;
  if ( v8 )
  {
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_ddba857c2699c8164c1de96d8e1bd5ae_,IImageDownloadedEventHandler>(
           &v10,
           v8,
           (__int64)v2);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v5,
      v6);
  }
  return v4;
}
