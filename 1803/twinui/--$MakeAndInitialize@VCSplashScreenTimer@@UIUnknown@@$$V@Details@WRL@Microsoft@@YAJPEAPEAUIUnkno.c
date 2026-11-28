/*
 * XREFs of ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18035E4C4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18035E8A0 (-CreateInstance@-$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802F4900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTim.c)
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x18035E620 (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x18035E828 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSplashScreenTimer,IUnknown,>(_QWORD *a1)
{
  CSplashScreenTimer *v2; // rax
  int v3; // edi
  CSplashScreenTimer *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rsi
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  __int64 v9; // rcx
  volatile int *v10; // rdx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CSplashScreenTimer *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = CSplashScreenTimer::CSplashScreenTimer(v2);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(&v12, v4);
  v5 = v12;
  *a1 = 0LL;
  v6 = v5 + 16;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v5 + 16);
    v3 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_9cfc18df_0cf8_431f_b021_5368c9ad3ec7) )
    {
      *a1 = v6;
      v9 = v5 + 16;
      v3 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v8, &GUID_4012aa33_9a38_4a1d_99ab_e6b6d5873636) )
      {
        v9 = v5 + 24;
        *a1 = v5 + 24;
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
LABEL_12:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Release(
      v5 + 16,
      v10);
  return (unsigned int)v3;
}
