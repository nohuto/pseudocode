/*
 * XREFs of ?EvaluateVerbStateForSelectionHelper@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x18035AC04
 * Callers:
 *     ?EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x18035AB10 (-EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSel.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800233F8 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180096604 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QE.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180096648 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAvailabilityVerbBase::EvaluateVerbStateForSelectionHelper(
        CAvailabilityVerbBase *this,
        struct IShellItemArray *a2,
        struct CloudFileSelectionCharacteristics *a3)
{
  int v5; // eax
  unsigned int v6; // edi
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // r8
  int Related; // eax
  int AsUInt32With; // eax
  char v14; // al
  __int128 v15; // [rsp+30h] [rbp-50h] BYREF
  int v16; // [rsp+40h] [rbp-40h]
  unsigned int v17; // [rsp+50h] [rbp-30h] BYREF
  int v18[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-20h] BYREF
  ULONG v20; // [rsp+68h] [rbp-18h] BYREF
  __int64 v21; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C0,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v8 = v17;
  if ( !v17 )
    return 0LL;
  if ( v17 >= 0x64 )
    v8 = 100;
  v9 = 0;
  v17 = v8;
  if ( !v8 )
    return 0LL;
  while ( 1 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
    v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(a2, v9, &v19);
    v6 = v10;
    if ( v10 < 0 )
      break;
    *(_QWORD *)v18 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v18);
    Related = GetRelatedItem<IIdentityName>(v19, 0LL, v11, (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v18);
    v6 = Related;
    if ( Related < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C9,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)Related);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v18);
      goto LABEL_26;
    }
    v21 = 0LL;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                &v21,
                *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v18,
                0,
                (__int64)&PKEY_SyncAvailabilityFlags,
                1u) < 0 )
      goto LABEL_18;
    v20 = 0;
    v15 = PKEY_SyncAvailabilityFlags;
    v16 = 130;
    AsUInt32With = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                     &v21,
                     (__int64)&v15,
                     0,
                     &v20);
    if ( AsUInt32With < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1CF,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)AsUInt32With);
    v14 = v20;
    if ( (v20 & 1) == 0 )
      goto LABEL_18;
    *(_BYTE *)a3 = 1;
    if ( (v14 & 4) != 0 )
      *((_BYTE *)a3 + 1) = 1;
    if ( (v14 & 2) == 0 )
    {
      *((_BYTE *)a3 + 2) = 0;
LABEL_18:
      if ( !*(_BYTE *)a3 )
        goto LABEL_21;
    }
    if ( *((_BYTE *)a3 + 1) && !*((_BYTE *)a3 + 2) )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v18);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
      return 0LL;
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v18);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
    if ( ++v9 >= v17 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1C6,
    (__int64)"shell\\shell32\\syncrootverbs.cpp",
    (const char *)(unsigned int)v10);
LABEL_26:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
  return v6;
}
