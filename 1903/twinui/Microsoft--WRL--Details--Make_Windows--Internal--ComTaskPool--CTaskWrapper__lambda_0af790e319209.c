/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69_____lambda_0af790e3192094fdef1181c773b89a69___ @ 0x18043C628
 * Callers:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18043CD78 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69___::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69_____lambda_0af790e3192094fdef1181c773b89a69___ @ 0x18043C4B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0af790e3192094fdef1181c773b89a69> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69_____lambda_0af790e3192094fdef1181c773b89a69___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0af790e3192094fdef1181c773b89a69> > > *result,
        SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual::__l3::<lambda_0af790e3192094fdef1181c773b89a69> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0af790e3192094fdef1181c773b89a69> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0af790e3192094fdef1181c773b89a69> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69___::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69_____lambda_0af790e3192094fdef1181c773b89a69___(
      v4,
      &<args_0>->callback);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
