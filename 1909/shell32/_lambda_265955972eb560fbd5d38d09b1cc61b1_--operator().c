/*
 * XREFs of _lambda_265955972eb560fbd5d38d09b1cc61b1_::operator() @ 0x180200A40
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_240ad1e55153e620f5995d9e74d73af3___::Run @ 0x1802030A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_240ad1e55153e620f5995d9e74d73af3___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180201E34 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall lambda_265955972eb560fbd5d38d09b1cc61b1_::operator()(__int64 a1)
{
  StateRepoHelpers *v2; // rcx
  void **v3; // r8
  int QueryAssociationBrokerService; // eax
  unsigned int v5; // r8d
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdi
  PVOID Reserved1; // rbx
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  HSTRING_HEADER v13; // [rsp+30h] [rbp-58h] BYREF
  HSTRING_HEADER v14; // [rsp+50h] [rbp-38h] BYREF
  struct _GUID v15; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *(_QWORD *)&v15.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  QueryAssociationBrokerService = StateRepoHelpers::GetQueryAssociationBrokerService(v2, &v15, v3);
  v6 = QueryAssociationBrokerService;
  if ( QueryAssociationBrokerService < 0 )
  {
    v7 = 241LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)QueryAssociationBrokerService);
    goto LABEL_9;
  }
  v8 = *(_QWORD *)&v15.Data1;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, *(const WCHAR ***)(a1 + 8), v5)[1].Reserved.Reserved1;
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, *(const WCHAR ***)a1, v10);
  QueryAssociationBrokerService = (*(__int64 (__fastcall **)(__int64, PVOID, PVOID, _QWORD))(*(_QWORD *)v8 + 64LL))(
                                    v8,
                                    v11[1].Reserved.Reserved1,
                                    Reserved1,
                                    **(_QWORD **)(a1 + 16));
  v6 = QueryAssociationBrokerService;
  if ( QueryAssociationBrokerService < 0 )
  {
    v7 = 245LL;
    goto LABEL_5;
  }
  if ( ***(_QWORD ***)(a1 + 16) )
    v6 = 0;
  else
    v6 = -2147023741;
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return v6;
}
