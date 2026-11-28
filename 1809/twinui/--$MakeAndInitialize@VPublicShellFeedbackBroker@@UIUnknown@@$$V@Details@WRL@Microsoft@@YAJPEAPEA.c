/*
 * XREFs of ??$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802190AC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPublicShellFeedbackBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180219410 (-CreateInstance@-$SimpleClassFactory@VPublicShellFeedbackBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0PublicShellFeedbackBroker@@QEAA@XZ @ 0x1802191A4 (--0PublicShellFeedbackBroker@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIStringFeedback@@UIConnectionPoint@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18021939C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIStringFeedback@@UICon.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubAppInfo@@UIStepsRecording@@UIStringFeedback@@UIConnectionPoint@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18021A420 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFe_ea_18021A420.c)
 *     CreateStringFeedbackEngineExternal @ 0x180221184 (CreateStringFeedbackEngineExternal.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PublicShellFeedbackBroker,IUnknown,>(
        PublicShellFeedbackBroker **a1)
{
  PublicShellFeedbackBroker *v2; // rax
  int CanCastTo; // edi
  PublicShellFeedbackBroker *v4; // rbx
  const GUID *v5; // rcx
  const GUID *v6; // rcx
  PublicShellFeedbackBroker *v7; // r8
  __int64 v8; // r9

  *a1 = 0LL;
  v2 = (PublicShellFeedbackBroker *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = PublicShellFeedbackBroker::PublicShellFeedbackBroker(v2);
  CreateStringFeedbackEngineExternal((char *)v4 + 80);
  *a1 = 0LL;
  if ( !InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v5, &GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a) )
    {
      *a1 = v4;
    }
    else
    {
      if ( !InlineIsEqualGUID(v6, &GUID_d53039d4_2ec3_4918_a448_a74bb29b0e99) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IStringFeedback,IConnectionPoint,Microsoft::WRL::FtmBase>::CanCastTo(
                      (char *)v7 + 8,
                      v8,
                      a1);
        if ( CanCastTo < 0 )
          goto LABEL_12;
        goto LABEL_10;
      }
      *a1 = v7;
    }
    CanCastTo = 0;
LABEL_10:
    (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_12;
  }
  *a1 = v4;
  (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)v4 + 8LL))(v4);
  CanCastTo = 0;
LABEL_12:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubAppInfo,IStepsRecording,IStringFeedback,IConnectionPoint,Microsoft::WRL::FtmBase>::Release(v4);
  return (unsigned int)CanCastTo;
}
