/*
 * XREFs of _lambda_030fbe7db36651955e73d30c4f56a899_::operator() @ 0x180186518
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run @ 0x18018FF70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___--Run.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073EE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800940F4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_f1e8b261e0548af5cc3083418fa4ec6e_@@UISettingChangedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_f1e8b261e0548af5cc3083418fa4ec6e_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180182974 (--$InvokeDelegates@V_lambda_f1e8b261e0548af5cc3083418fa4ec6e_@@UISettingChangedEventHandler@@@-$.c)
 */

void __fastcall lambda_030fbe7db36651955e73d30c4f56a899_::operator()(__int64 *a1)
{
  int v1; // eax
  __int64 v2; // rdi
  volatile int *v3; // rbx
  volatile int *v4; // rdx
  unsigned int *v5[2]; // [rsp+20h] [rbp-10h] BYREF
  int v6; // [rsp+50h] [rbp+20h] BYREF
  int v7; // [rsp+58h] [rbp+28h] BYREF
  volatile int *v8; // [rsp+60h] [rbp+30h] BYREF
  RTL_SRWLOCK *v9; // [rsp+68h] [rbp+38h] BYREF

  v1 = *((_DWORD *)a1 + 3);
  v2 = *a1;
  v8 = 0LL;
  v7 = v1;
  v6 = *((_DWORD *)a1 + 2);
  v5[0] = (unsigned int *)&v6;
  v5[1] = (unsigned int *)&v7;
  AcquireSRWLockExclusive((PSRWLOCK)(v2 + 672));
  v9 = (RTL_SRWLOCK *)(v2 + 672);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    (__int64 *)&v8,
    (volatile int *)(v2 + 664));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  v3 = v8;
  if ( v8 )
  {
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_f1e8b261e0548af5cc3083418fa4ec6e_,ISettingChangedEventHandler>(
      v5,
      v8,
      v2 + 664);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v3,
      v4);
  }
}
