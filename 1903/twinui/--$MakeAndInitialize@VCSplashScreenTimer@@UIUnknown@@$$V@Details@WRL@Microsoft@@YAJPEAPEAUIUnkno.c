/*
 * XREFs of ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803E3D94
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E42A0 (-CreateInstance@-$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180376040 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTim.c)
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x1803E3F34 (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x1803E4214 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSplashScreenTimer,IUnknown,>(IUnknown **result)
{
  char *v2; // rax
  int v3; // edi
  CSplashScreenTimer *v4; // rax
  CSplashScreenTimer *ptr; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra> *v6; // rsi
  const _GUID *v7; // rcx
  const _GUID *v8; // rcx
  void *v9; // rcx
  Microsoft::WRL::ComPtr<CSplashScreenTimer> object; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CSplashScreenTimer> allocator; // [rsp+58h] [rbp+10h]
  char *v13; // [rsp+60h] [rbp+18h]

  *result = 0LL;
  v2 = (char *)operator new(0x70uLL, &std::nothrow);
  allocator.buffer_ = v2;
  object.ptr_ = (CSplashScreenTimer *)v2;
  if ( !v2 )
    return (unsigned int)-2147024882;
  v13 = v2;
  CSplashScreenTimer::CSplashScreenTimer((CSplashScreenTimer *)v2);
  object.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(&object, v4);
  allocator.buffer_ = 0LL;
  ptr = object.ptr_;
  v6 = &object.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>;
  *result = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *result = v6;
    v6->AddRef(v6);
    v3 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_9cfc18df_0cf8_431f_b021_5368c9ad3ec7) )
    {
      *result = v6;
      v3 = 0;
      v9 = v6;
    }
    else
    {
      if ( InlineIsEqualGUID(v8, &GUID_4012aa33_9a38_4a1d_99ab_e6b6d5873636) )
      {
        v9 = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>;
        *result = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>;
        v3 = 0;
      }
      else
      {
        v3 = -2147467262;
        v9 = 0LL;
      }
      if ( v3 < 0 )
        goto LABEL_12;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
  }
LABEL_12:
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Release(v6);
  return (unsigned int)v3;
}
