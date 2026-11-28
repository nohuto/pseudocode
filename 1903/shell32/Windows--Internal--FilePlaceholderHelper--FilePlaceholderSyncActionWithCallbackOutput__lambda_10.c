/*
 * XREFs of Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_101a8af5cf81329c392010ba7a2049ab___ @ 0x180430114
 * Callers:
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncAction__lambda_101a8af5cf81329c392010ba7a2049ab___ @ 0x18042FFB4 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncAction__lambda_101a8af5cf81329c3920.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180053AA0 (InlineIsEqualGUID.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCNestableFilePlaceholderCallback@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x18043057C (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Det.c)
 *     _lambda_101a8af5cf81329c392010ba7a2049ab_::operator() @ 0x180430730 (_lambda_101a8af5cf81329c392010ba7a2049ab_--operator().c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x180430950 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIManageFilePlaceholderCallback@@UIFilePlaceholderOperationOutput@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180430BC8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIManageFilePlaceholder.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180431A60 (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z @ 0x1804329D0 (-WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_101a8af5cf81329c392010ba7a2049ab___(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  int CanCastTo; // ebx
  const GUID *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  v11 = a1;
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v12);
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CNestableFilePlaceholderCallback,CNestableFilePlaceholderCallback,IFilePlaceholderCallback * &>(
                &v12,
                &v11);
  if ( CanCastTo >= 0 )
  {
    CanCastTo = CNestableFilePlaceholderCallback::BeginOperation((CNestableFilePlaceholderCallback *)(v12 + 8));
    if ( CanCastTo >= 0 )
    {
      CanCastTo = lambda_101a8af5cf81329c392010ba7a2049ab_::operator()(a4, v12);
      if ( CanCastTo >= 0 )
      {
        CanCastTo = CNestableFilePlaceholderCallback::WaitOnComplete(
                      (CNestableFilePlaceholderCallback *)(v12 + 8),
                      0xEA60u);
        if ( CanCastTo >= 0 )
        {
          *a3 = 0LL;
          if ( InlineIsEqualGUID(&GUID_11de99d6_9d72_466e_b7dd_e7bf139b6379, &GUID_00000000_0000_0000_c000_000000000046) )
          {
            v9 = v12;
            *a3 = v12;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
            CanCastTo = 0;
            goto LABEL_11;
          }
          if ( InlineIsEqualGUID(v7, &GUID_3bbe1335_5937_4ba2_b42e_93fc3d6227d9) )
          {
            CanCastTo = 0;
            *a3 = v12;
LABEL_9:
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
            goto LABEL_11;
          }
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IManageFilePlaceholderCallback,IFilePlaceholderOperationOutput,Microsoft::WRL::FtmBase>::CanCastTo(
                        v12 + 8,
                        v8,
                        a3);
          if ( CanCastTo >= 0 )
            goto LABEL_9;
        }
      }
    }
  }
LABEL_11:
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v12);
  return (unsigned int)CanCastTo;
}
