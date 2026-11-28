/*
 * XREFs of ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801BBB0C
 * Callers:
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801BBC34 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x1801BBE04 (-QueryStateRepositoryForUseURLWorker@StateRepositoryUseURLReader@@AEAAJPEA_N@Z.c)
 *     StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_8e37e967da59292792ef95f66664ddd3___ @ 0x18036DA38 (StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_8e37e967da59292792ef95f66664dd.c)
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x18036FCF0 (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 *     ?GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803703D0 (-GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803718B4 (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x180096470 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall StateRepoHelpers::LookupInPropertySet(
        StateRepoHelpers *this,
        struct IInspectable *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4)
{
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  _BYTE v15[32]; // [rsp+20h] [rbp-48h] BYREF
  struct IInspectable *v16; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, const unsigned __int16 *, const struct _GUID *); // [rsp+48h] [rbp-20h] BYREF
  __int64 v18; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  *(_QWORD *)&a4->Data1 = 0LL;
  v18 = 0LL;
  v16 = a2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  v7 = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, __int64 *))this)(
         this,
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         &v18);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v17 = 0LL;
    v9 = v18;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v15, &v16);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, *(_QWORD *)(v10 + 24), &v17);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v8 = (**v17)(v17, a3, a4);
      if ( (unsigned int)(v8 + 2147467263) <= 1 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v17);
        goto LABEL_11;
      }
      if ( v8 >= 0 )
      {
        v8 = 0;
        goto LABEL_10;
      }
      v12 = (unsigned int)v8;
      v13 = 371LL;
    }
    else
    {
      v12 = (unsigned int)v11;
      v13 = 368LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)v12);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16E,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v7);
LABEL_11:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v18);
  return (unsigned int)v8;
}
