/*
 * XREFs of ?Invoke@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18018E680
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CDD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800918DC (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_00c04e79eb6a8cd38659f74fc477f6c9__IImageDownloadedEventHandler_ @ 0x180186460 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_00c04e79eb6a8cd38659f74fc477f6c9__IIma.c)
 */

__int64 __fastcall CConnectedSearchShellService::Invoke(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  volatile int *v2; // rsi
  unsigned int v3; // edi
  volatile int *v4; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+38h] [rbp+10h] BYREF
  const unsigned __int16 *v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = (volatile int *)&this[68];
  v8 = a2;
  v3 = 0;
  v6 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v7, this + 69);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v6, v2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  if ( v6 )
  {
    v3 = Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_00c04e79eb6a8cd38659f74fc477f6c9__IImageDownloadedEventHandler_(
           &v8,
           v6,
           (__int64)v2);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6, v4);
  }
  return v3;
}
