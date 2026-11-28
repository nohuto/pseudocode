/*
 * XREFs of ?EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18020138C
 * Callers:
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1802028E4 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@UAppUriHandlerRegistrationInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x180201124 (-AppendToProgIdArray@StateRepoHelpers@@YAJPEAU-$IVectorView@UAppUriHandlerRegistrationInfo@Launc.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180201E34 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForAppUriAssociations(
        const WCHAR *this,
        CProgidArray *a2,
        struct CProgidArray *a3)
{
  StateRepoHelpers *v4; // rcx
  void **v5; // r8
  int QueryAssociationBrokerService; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  HSTRING_HEADER v13; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v15; // [rsp+58h] [rbp-18h] BYREF
  struct _GUID v16; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *(_QWORD *)&v16.Data1 = 0LL;
  v15 = 0LL;
  v14 = this;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  QueryAssociationBrokerService = StateRepoHelpers::GetQueryAssociationBrokerService(v4, &v16, v5);
  v7 = QueryAssociationBrokerService;
  if ( QueryAssociationBrokerService >= 0 )
  {
    v9 = *(_QWORD *)&v16.Data1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, &v14, v10);
    QueryAssociationBrokerService = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD, __int64 **))(*(_QWORD *)v9 + 112LL))(
                                      v9,
                                      v11[1].Reserved.Reserved1,
                                      0LL,
                                      &v15);
    v7 = QueryAssociationBrokerService;
    if ( QueryAssociationBrokerService >= 0 )
    {
      QueryAssociationBrokerService = StateRepoHelpers::AppendToProgIdArray(v15, a2);
      v7 = QueryAssociationBrokerService;
      if ( QueryAssociationBrokerService >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v8 = 179LL;
    }
    else
    {
      v8 = 178LL;
    }
  }
  else
  {
    v8 = 174LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)QueryAssociationBrokerService);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return v7;
}
