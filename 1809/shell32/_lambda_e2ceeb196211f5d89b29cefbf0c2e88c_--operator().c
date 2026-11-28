/*
 * XREFs of _lambda_e2ceeb196211f5d89b29cefbf0c2e88c_::operator() @ 0x1801FE390
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a4d5a35b25d46f7844f0591779bed44___::Run @ 0x1802004E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a4d5a35b25d46f7844f0591779bed44___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1801FE654 (-AppendToProgIdArray@StateRepoHelpers@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FF1B4 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall lambda_e2ceeb196211f5d89b29cefbf0c2e88c_::operator()(__int64 a1)
{
  StateRepoHelpers *v2; // rcx
  void **v3; // r8
  int QueryAssociationBrokerService; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  HSTRING_HEADER v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  struct _GUID v13; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)&v13.Data1 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  QueryAssociationBrokerService = StateRepoHelpers::GetQueryAssociationBrokerService(v2, &v13, v3);
  v5 = QueryAssociationBrokerService;
  if ( QueryAssociationBrokerService >= 0 )
  {
    v7 = *(_QWORD *)&v13.Data1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, *(const WCHAR ***)a1, v8);
    QueryAssociationBrokerService = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v7 + 80LL))(
                                      v7,
                                      v9[1].Reserved.Reserved1,
                                      &v12);
    v5 = QueryAssociationBrokerService;
    if ( QueryAssociationBrokerService >= 0 )
    {
      QueryAssociationBrokerService = StateRepoHelpers::AppendToProgIdArray(v12, *(_QWORD *)(a1 + 8));
      v5 = QueryAssociationBrokerService;
      if ( QueryAssociationBrokerService >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 182LL;
    }
    else
    {
      v6 = 181LL;
    }
  }
  else
  {
    v6 = 180LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)QueryAssociationBrokerService);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return v5;
}
