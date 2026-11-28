/*
 * XREFs of ?GetAt@?$AgileObjectArray@VStringFeedbackItem@Feedback@Internal@Windows@@VExternalStringFeedbackItem@@@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802273C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800355D0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VExternalStringFeedbackItem@@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VExternalStringFeedbackItem@@@12@$$QEAPEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18021FD8C (--$Make@VExternalStringFeedbackItem@@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Details.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStringFeedbackItem@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180220A20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISt_ea_180220A20.c)
 */

__int64 __fastcall AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem,ExternalStringFeedbackItem>::GetAt(
        __int64 a1,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rcx
  int v7; // eax
  int CanCastTo; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  ExternalStringFeedbackItem *v11; // rbx
  const GUID *v12; // rcx
  volatile int *v13; // rdx
  ExternalStringFeedbackItem *v15; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct Windows::Internal::Feedback::IStringFeedbackItem *v17; // [rsp+50h] [rbp+8h] BYREF
  struct Windows::Internal::Feedback::IStringFeedbackItem *v18; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 48);
  v17 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Internal::Feedback::IStringFeedbackItem **))(*(_QWORD *)v5 + 48LL))(
         v5,
         a2,
         &v17);
  CanCastTo = v7;
  if ( v7 >= 0 )
  {
    v18 = v17;
    Microsoft::WRL::Details::Make<ExternalStringFeedbackItem,Windows::Internal::Feedback::IStringFeedbackItem *>(
      &v15,
      &v18);
    v11 = v15;
    if ( !v15 )
    {
      CanCastTo = -2147024882;
      v10 = 41LL;
      v9 = 2147942414LL;
      goto LABEL_3;
    }
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a4 = v11;
      (*(void (__fastcall **)(ExternalStringFeedbackItem *))(*(_QWORD *)v11 + 8LL))(v11);
      CanCastTo = 0;
      goto LABEL_16;
    }
    if ( InlineIsEqualGUID(v12, &GUID_326ff0cb_dd8b_4342_bc7b_58cba96dd022) )
    {
      *a4 = v11;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((ExternalStringFeedbackItem *)((char *)v11 + 8), a3, a4);
      if ( CanCastTo == -2147467262 )
        CanCastTo = -2147467262;
      if ( CanCastTo < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\externalstringfeedbackitem.cpp",
          (const char *)(unsigned int)CanCastTo);
        goto LABEL_16;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*a4 + 8LL))(*a4);
LABEL_16:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(
      (__int64)v11,
      v13);
    goto LABEL_17;
  }
  v9 = (unsigned int)v7;
  v10 = 38LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\externalstringfeedbackitem.cpp",
    (const char *)v9);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)CanCastTo;
}
