/*
 * XREFs of ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180206520
 * Callers:
 *     ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180205EA0 (-GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180206650 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_8e37e967da59292792ef95f66664ddd3___ @ 0x1803D5918 (StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_8e37e967da59292792ef95f66664dd.c)
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D83CC (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 *     ?GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D8A84 (-GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803DA67C (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 *     StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_de57622846de244db6aba53b1d27793d___ @ 0x180495D98 (StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_de57622846de244db6aba53b1d2779.c)
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x180497AA4 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A1B8C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall StateRepoHelpers::LookupInPropertySet(
        StateRepoHelpers *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4)
{
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rbx
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  HSTRING_HEADER v16; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v17; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, const unsigned __int16 *, const struct _GUID *); // [rsp+48h] [rbp-20h] BYREF
  __int64 v19; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  *(_QWORD *)&a4->Data1 = 0LL;
  v19 = 0LL;
  v17 = a2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  v7 = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, __int64 *))this)(
         this,
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         &v19);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    v9 = v19;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &v17, v10);
    v12 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v9 + 48LL))(
            v9,
            v11[1].Reserved.Reserved1,
            &v18);
    v8 = v12;
    if ( v12 >= 0 )
    {
      v8 = (**v18)(v18, a3, a4);
      if ( (unsigned int)(v8 + 2147467263) <= 1 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        goto LABEL_11;
      }
      if ( v8 >= 0 )
      {
        v8 = 0;
        goto LABEL_10;
      }
      v13 = (unsigned int)v8;
      v14 = 357LL;
    }
    else
    {
      v13 = (unsigned int)v12;
      v14 = 354LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)v13);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x160,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v7);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  return (unsigned int)v8;
}
