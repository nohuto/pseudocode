/*
 * XREFs of ??$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801C42E4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPublicShellFeedbackBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C4520 (-CreateInstance@-$SimpleClassFactory@VPublicShellFeedbackBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0PublicShellFeedbackBroker@@QEAA@XZ @ 0x1801C4390 (--0PublicShellFeedbackBroker@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIFeedbackHubAppInfo@@UIStepsRecording@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801C44B4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIFeedbackHubAppInfo@@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubAppInfo@@UIStepsRecording@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801C5270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFe_ea_1801C5270.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PublicShellFeedbackBroker,IUnknown,>(
        PublicShellFeedbackBroker **a1)
{
  PublicShellFeedbackBroker *v2; // rax
  int CanCastTo; // edi
  PublicShellFeedbackBroker *v4; // rax
  PublicShellFeedbackBroker *v5; // rbx
  __int64 v6; // rdx

  *a1 = 0LL;
  v2 = (PublicShellFeedbackBroker *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = PublicShellFeedbackBroker::PublicShellFeedbackBroker(v2);
    *a1 = 0LL;
    v5 = v4;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)v5 + 8LL))(v5);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IFeedbackHubAppInfo,IStepsRecording,Microsoft::WRL::FtmBase>::CanCastTo(
                    v5,
                    v6,
                    a1);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubAppInfo,IStepsRecording,Microsoft::WRL::FtmBase>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
