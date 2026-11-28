/*
 * XREFs of ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180032C50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18001A65C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002DF50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1800329F4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 *     ?Dispatch@NonAgileDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180032AF0 (-Dispatch@NonAgileDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180032E20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackTracker::TargetChanged(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // eax
  struct IAsyncCallback *v5; // rbx
  struct IAsyncCallback *v6; // rdi
  struct IAsyncCallback *v7; // rax
  __int64 (__fastcall *v8)(NonAgileDispatcher *, struct IAsyncCallback *); // rax
  int v9; // eax
  volatile int *v10; // rdx
  __int64 (__fastcall *v11)(__int64, volatile int *); // rax
  NonAgileDispatcher *v12; // rcx
  void (*v13)(void); // rax
  __int128 v15; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  NonAgileDispatcher *v18; // [rsp+50h] [rbp+10h] BYREF
  struct IAsyncCallback *v19; // [rsp+68h] [rbp+28h] BYREF

  if ( *(_DWORD *)(a1 - 120 + 576) > 1u )
  {
    v18 = 0LL;
    *(_QWORD *)&v15 = a1 - 120;
    DWORD2(v15) = a2;
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 424) + 48LL);
    if ( v3
      && (v4 = (*(__int64 (__fastcall **)(__int64, GUID *, NonAgileDispatcher **))(*(_QWORD *)v3 + 24LL))(
                 v3,
                 &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
                 &v18),
          v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        72LL,
        (__int64)"internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
        (const char *)(unsigned int)v4);
    }
    else
    {
      v5 = 0LL;
      v6 = (struct IAsyncCallback *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
      v7 = 0LL;
      if ( v6 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>((__int64)v6);
        v5 = v6;
        *(_QWORD *)v6 = &off_1803FA600;
        *((_QWORD *)v6 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
        v7 = v6;
        *((_OWORD *)v6 + 3) = v15;
        *((_QWORD *)v6 + 8) = a3;
      }
      v19 = v5;
      if ( v7 )
      {
        v8 = *(__int64 (__fastcall **)(NonAgileDispatcher *, struct IAsyncCallback *))(*(_QWORD *)v18 + 24LL);
        if ( v8 == NonAgileDispatcher::Dispatch )
          v9 = NonAgileDispatcher::Dispatch(v18, v5);
        else
          v9 = v8(v18, v5);
        if ( v9 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            80LL,
            (__int64)"internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
            (const char *)(unsigned int)v9);
        v11 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v5 + 16LL);
        if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(
            (__int64)v5,
            v10);
        else
          ((void (__fastcall *)(struct IAsyncCallback *))v11)(v5);
        v12 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          v13 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
          if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v12);
          else
            v13();
        }
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        79LL,
        (__int64)"internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
        (const char *)0x8007000ELL);
      Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    401LL,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL);
  return 2147947423LL;
}
