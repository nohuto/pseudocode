/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run @ 0x1801B06D0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004B884 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180066330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_67b27671e72c6e2bc22465f498c3bd4a__ISettingChangedEventHandler_ @ 0x1801A3D1C (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_67b27671e72c6e2bc22465f498c3bd4a__ISet.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run(
        __int64 a1)
{
  int v1; // eax
  RTL_SRWLOCK *v2; // rdi
  volatile int *v3; // rdx
  unsigned int *v4[3]; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF
  int v6; // [rsp+58h] [rbp+20h] BYREF
  volatile int *v7; // [rsp+60h] [rbp+28h] BYREF
  RTL_SRWLOCK *v8; // [rsp+68h] [rbp+30h] BYREF

  v1 = *(_DWORD *)(a1 + 28);
  v2 = *(RTL_SRWLOCK **)(a1 + 16);
  v7 = 0LL;
  v6 = v1;
  v5 = *(_DWORD *)(a1 + 24);
  v4[0] = (unsigned int *)&v5;
  v4[1] = (unsigned int *)&v6;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v8, v2 + 84);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v7, &v2[83].Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  if ( v7 )
  {
    Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_67b27671e72c6e2bc22465f498c3bd4a__ISettingChangedEventHandler_(
      v4,
      v7,
      (__int64)&v2[83]);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v7,
      v3);
  }
}
