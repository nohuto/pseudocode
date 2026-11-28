/*
 * XREFs of ?AddInternal@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1800BA9A4
 * Callers:
 *     ?Add@?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1800BA1A4 (-Add@-$GitEventSource@U-$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Win.c)
 *     ?Add@?$GitEventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1800BA250 (-Add@-$GitEventSource@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@C.c)
 *     ?Add@?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1801B96CC (-Add@-$GitEventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Window.c)
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18000FCB8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18000FCF8 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180012A4C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x1800AF82C (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B0780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        __int64 a1,
        struct IUnknown *a2,
        __int64 a3,
        struct IUnknown **a4)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v6; // rbx
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  volatile int *v12; // rdx
  int v13; // edi
  _QWORD *v14; // rax
  __int64 *v15; // rdi
  struct IUnknown **i; // rbx
  __int64 **v17; // rcx
  volatile int *v18; // rdx
  volatile int *v19; // rdx
  RTL_SRWLOCK *v21; // [rsp+20h] [rbp-10h] BYREF
  RTL_SRWLOCK *v22; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v23; // [rsp+60h] [rbp+30h] BYREF
  __int64 v24; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 16);
  v6 = 0LL;
  v24 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v10 = *(_QWORD **)a1;
  v23 = 0LL;
  v22 = v4;
  if ( v10 )
    v11 = ((__int64)(v10[3] - v10[2]) >> 3) + 1;
  else
    v11 = 1LL;
  v21 = (RTL_SRWLOCK *)v11;
  v13 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
          &v23,
          (unsigned __int64 *)&v21);
  if ( v13 >= 0 )
  {
    v14 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 )
    {
      v15 = (__int64 *)v14[4];
      for ( i = (struct IUnknown **)v14[2]; i != (struct IUnknown **)v14[3]; ++i )
      {
        Microsoft::WRL::Details::EventTargetArray::AddTail((__int64 **)v23, *i, *v15);
        v14 = *(_QWORD **)a1;
        ++v15;
      }
    }
    v17 = (__int64 **)v23;
    *a4 = a2;
    Microsoft::WRL::Details::EventTargetArray::AddTail(v17, a2, a3);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    v21 = (RTL_SRWLOCK *)(a1 + 8);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v24, (char *)a1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)a1, (char *)&v23);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
    if ( v23 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v23,
        v18);
    v6 = v24;
    v13 = 0;
  }
  else if ( v23 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v23,
      v12);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v22);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6, v19);
  return (unsigned int)v13;
}
