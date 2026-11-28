/*
 * XREFs of ?GetAt@?$AgileObjectArray@VResourceMapperResult@Feedback@Internal@Windows@@VExternalResourceMapperResult@@@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180227260
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMiracastDeviceChallenge@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180008DD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMiracastDeviceC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800355D0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VExternalResourceMapperResult@@PEAUIResourceMapperResult@Feedback@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VExternalResourceMapperResult@@@12@$$QEAPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x180227020 (--$Make@VExternalResourceMapperResult@@PEAUIResourceMapperResult@Feedback@Internal@Windows@@@Det.c)
 */

__int64 __fastcall AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult,ExternalResourceMapperResult>::GetAt(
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
  __int64 v11; // rbx
  const GUID *v12; // rcx
  volatile int *v13; // rdx
  struct Windows::Internal::Feedback::IResourceMapperResult *v14; // rcx
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct Windows::Internal::Feedback::IResourceMapperResult *v18; // [rsp+50h] [rbp+8h] BYREF
  struct Windows::Internal::Feedback::IResourceMapperResult *v19; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 48);
  v18 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Internal::Feedback::IResourceMapperResult **))(*(_QWORD *)v5 + 48LL))(
         v5,
         a2,
         &v18);
  CanCastTo = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 38LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\externalstringfeedbackitem.cpp",
      (const char *)v9);
    goto LABEL_17;
  }
  v19 = v18;
  Microsoft::WRL::Details::Make<ExternalResourceMapperResult,Windows::Internal::Feedback::IResourceMapperResult *>(
    v16,
    &v19);
  v11 = v16[0];
  if ( !v16[0] )
  {
    CanCastTo = -2147024882;
    v10 = 41LL;
    v9 = 2147942414LL;
    goto LABEL_3;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a4 = (void *)v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    CanCastTo = 0;
    goto LABEL_16;
  }
  if ( InlineIsEqualGUID(v12, &GUID_617737dc_188a_48c7_ba8a_cceda784ec9f) )
  {
    *a4 = (void *)v11;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 8), a3, a4);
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
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMiracastDeviceChallenge,Microsoft::WRL::FtmBase>::Release(
    v11,
    v13);
LABEL_17:
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::Feedback::IResourceMapperResult *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)CanCastTo;
}
