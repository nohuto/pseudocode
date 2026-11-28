/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x1801191C0
 * Callers:
 *     ?RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ @ 0x1801185E0 (-RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025E44 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CMainWindowHandler@@QEAA@XZ @ 0x180119430 (--0CMainWindowHandler@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180119C50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileReques.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMainWindowHandler,Windows::ApplicationModel::Actions::IActionHandler,>(
        Windows::ApplicationModel::Actions::IActionHandler **result)
{
  CMainWindowHandler *v2; // rax
  int CanCastTo; // ebx
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rsi
  const _GUID *v7; // rcx
  const _GUID *v8; // rcx
  const _GUID *v9; // r9
  const _GUID *v10; // rdx
  bool *v11; // r9

  *result = 0LL;
  v2 = (CMainWindowHandler *)operator new(0x38uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  CMainWindowHandler::CMainWindowHandler(v2);
  *result = 0LL;
  v5 = v4;
  v6 = v4 + 16;
  if ( InlineIsEqualGUID(&GUID_3b52b746_6561_4abb_b920_9cc5a2006302, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *result = (Windows::ApplicationModel::Actions::IActionHandler *)v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v8, v9) )
    {
      *result = (Windows::ApplicationModel::Actions::IActionHandler *)v6;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::CanCastTo(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource> *)(v6 + 8),
                    v10,
                    (void **)result,
                    v11);
      if ( CanCastTo < 0 )
        goto LABEL_10;
    }
    (*result)->AddRef(*result);
  }
LABEL_10:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestedEventArgs> *)v6);
  return (unsigned int)CanCastTo;
}
