/*
 * XREFs of ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180014F1C
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x180014D98 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z @ 0x18001514C (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIQuerySource@@@WRL@Microsof.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180015498 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x180074970 (AssocCreateElement.c)
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x1800A20E0 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x180284190 (-IsProgIdFeaturedApp@@YA_NPEBG@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802843D4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AssocElementCreateAndInitForOpenWith(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        HKEY a3,
        char *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v10; // eax
  int StateRepositoryQuerySource; // ebx
  __int64 DynamicProgIdManager; // rax
  int v13; // eax
  __int64 v14; // rax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, void **); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  struct IQuerySource **v18; // r9
  __int64 v19; // rax
  int v20; // [rsp+20h] [rbp-48h]
  unsigned __int16 v21[4]; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, void **); // [rsp+48h] [rbp-20h] BYREF
  __int64 v23; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  *a6 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  v10 = AssocCreateElement(a1, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v22);
  StateRepositoryQuerySource = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4A8,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)v10,
      v20);
  if ( StateRepositoryQuerySource >= 0 )
  {
    DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(&v23);
    DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(v21, DynamicProgIdManager, a4, a2);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
    if ( !*(_QWORD *)v21 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v21);
      v13 = QuerySourceCreateFromKey(a3, a4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v21);
      if ( v13 >= 0 )
        goto LABEL_6;
      if ( v13 != -2147024894 )
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x4B3,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)v13,
          (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
          a4,
          a2);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v21);
      StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                     (StateRepoHelpers *)a4,
                                     a2,
                                     v21,
                                     v18);
      if ( StateRepositoryQuerySource != -2147023741 && StateRepositoryQuerySource != -2147024894 )
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x4BA,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)StateRepositoryQuerySource,
          (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
          a4,
          a2);
    }
    if ( StateRepositoryQuerySource < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v21);
      goto LABEL_18;
    }
LABEL_6:
    v14 = *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 - *(_QWORD *)&a1->Data1;
    if ( *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 == *(_QWORD *)&a1->Data1 )
      v14 = *(_QWORD *)CLSID_AssocFixedProgidElement.Data4 - *(_QWORD *)a1->Data4;
    if ( v14 )
    {
      v19 = *(_QWORD *)&CLSID_AssocProtocolElement.Data1 - *(_QWORD *)&a1->Data1;
      if ( *(_QWORD *)&CLSID_AssocProtocolElement.Data1 == *(_QWORD *)&a1->Data1 )
        v19 = *(_QWORD *)CLSID_AssocProtocolElement.Data4 - *(_QWORD *)a1->Data4;
      if ( v19 )
        goto LABEL_10;
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)v21 + 56LL))(
           *(_QWORD *)v21,
           0LL,
           L"NoOpenWith") < 0
      || a4 && IsProgIdFeaturedApp((PCWSTR)a4) )
    {
LABEL_10:
      StateRepositoryQuerySource = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **), _QWORD))(*v22)[3])(
                                     v22,
                                     *(_QWORD *)v21);
      if ( StateRepositoryQuerySource >= 0 )
      {
        v23 = 0LL;
        v15 = v22;
        v16 = (__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))**v22;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        StateRepositoryQuerySource = v16(v15, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v23);
        if ( StateRepositoryQuerySource >= 0 )
        {
          if ( *a2 )
            StateRepositoryQuerySource = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v23 + 32LL))(
                                           v23,
                                           a2);
          else
            StateRepositoryQuerySource = 0;
          if ( StateRepositoryQuerySource >= 0 )
            StateRepositoryQuerySource = (**v22)(v22, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a6);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      }
    }
    else
    {
      StateRepositoryQuerySource = -2147023741;
    }
    goto LABEL_17;
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  return (unsigned int)StateRepositoryQuerySource;
}
