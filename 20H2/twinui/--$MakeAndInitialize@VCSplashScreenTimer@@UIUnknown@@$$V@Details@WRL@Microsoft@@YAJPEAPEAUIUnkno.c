/*
 * XREFs of ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803AFEA4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B03F0 (-CreateInstance@-$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18034A7C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTim.c)
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x1803B0048 (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x1803B0344 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSplashScreenTimer,IUnknown,>(__int64 *a1)
{
  CSplashScreenTimer *v2; // rax
  int v3; // edi
  CSplashScreenTimer *v4; // rax
  CSplashScreenTimer *v5; // rbx
  __int64 v6; // rsi
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  __int64 v9; // rcx
  volatile int *v10; // rdx
  CSplashScreenTimer *v12; // [rsp+50h] [rbp+8h] BYREF
  CSplashScreenTimer *v13; // [rsp+58h] [rbp+10h]
  CSplashScreenTimer *v14; // [rsp+60h] [rbp+18h]

  *a1 = 0LL;
  v2 = (CSplashScreenTimer *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v2;
  v12 = v2;
  if ( !v2 )
    return (unsigned int)-2147024882;
  v14 = v2;
  v4 = CSplashScreenTimer::CSplashScreenTimer(v2);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(&v12, v4);
  v13 = 0LL;
  v5 = v12;
  v6 = (__int64)v12 + 16;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v3 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_9cfc18df_0cf8_431f_b021_5368c9ad3ec7) )
    {
      *a1 = v6;
      v3 = 0;
      v9 = v6;
    }
    else
    {
      if ( InlineIsEqualGUID(v8, &GUID_4012aa33_9a38_4a1d_99ab_e6b6d5873636) )
      {
        v9 = v6 + 8;
        *a1 = v6 + 8;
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
      v6,
      v10);
  return (unsigned int)v3;
}
