/*
 * XREFs of _lambda_5b7554acbc4cac9965acc4b0f52aa171_::operator() @ 0x1800E8F00
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b600c4201bba1bbfe03444d6cdf7c3b8___::Run @ 0x1800E9120 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b600c4201bba1bbfe03444d6cdf7c3b8___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E8B68 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7F48 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall lambda_5b7554acbc4cac9965acc4b0f52aa171_::operator()(__int64 a1)
{
  __int64 *v2; // rax
  StateRepoHelpers *v3; // rcx
  void **v4; // r8
  int QueryAssociationBrokerService; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  _BYTE v12[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v14; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = 0LL;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v14);
  QueryAssociationBrokerService = StateRepoHelpers::GetQueryAssociationBrokerService(v3, (const struct _GUID *)v2, v4);
  v6 = QueryAssociationBrokerService;
  if ( QueryAssociationBrokerService < 0 )
  {
    v7 = 255LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)QueryAssociationBrokerService);
    goto LABEL_9;
  }
  v8 = v14;
  v9 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v12, *(_QWORD *)(a1 + 8)) + 24);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v13, *(_QWORD *)a1);
  QueryAssociationBrokerService = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v8 + 64LL))(
                                    v8,
                                    *(_QWORD *)(v10 + 24),
                                    v9,
                                    **(_QWORD **)(a1 + 16));
  v6 = QueryAssociationBrokerService;
  if ( QueryAssociationBrokerService < 0 )
  {
    v7 = 259LL;
    goto LABEL_5;
  }
  if ( ***(_QWORD ***)(a1 + 16) )
    v6 = 0;
  else
    v6 = -2147023741;
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return v6;
}
