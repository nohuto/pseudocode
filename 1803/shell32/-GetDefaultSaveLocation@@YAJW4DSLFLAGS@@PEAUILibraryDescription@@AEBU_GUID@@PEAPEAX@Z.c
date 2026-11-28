/*
 * XREFs of ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B663C
 * Callers:
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B6908 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x18009657C (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x180180880 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x1803B3DA8 (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1803B6990 (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 *     ?GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1803B69C0 (-GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z.c)
 *     ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B6E60 (-GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetDefaultSaveLocation(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 DefaultSaveLocationPropertyKey; // r15
  __int64 FallbackSaveLocationPropertyName; // r13
  int v8; // eax
  __int64 v9; // rcx
  int v10; // r12d
  unsigned int v11; // edi
  int AsBoolWith; // ebx
  struct ILocationDescription *v13; // rbx
  __int64 v14; // r8
  __int128 v15; // xmm0
  const struct _GUID *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r8
  const struct _GUID *v19; // rdx
  void **v20; // r8
  __int64 v21; // rcx
  __int64 (__fastcall ***v22)(void *, GUID *, _QWORD *); // rcx
  bool v24; // [rsp+20h] [rbp-69h] BYREF
  bool v25; // [rsp+21h] [rbp-68h] BYREF
  bool v26; // [rsp+22h] [rbp-67h] BYREF
  __int128 v27; // [rsp+30h] [rbp-59h] BYREF
  int v28; // [rsp+40h] [rbp-49h]
  PROPERTYKEY v29; // [rsp+50h] [rbp-39h] BYREF
  struct ILocationDescription *v30; // [rsp+70h] [rbp-19h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-11h] BYREF
  unsigned int v32; // [rsp+80h] [rbp-9h] BYREF
  void *v33; // [rsp+88h] [rbp-1h] BYREF
  __int64 (__fastcall ***v34)(void *, GUID *, _QWORD *); // [rsp+90h] [rbp+7h] BYREF
  void *v35; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v36; // [rsp+A0h] [rbp+17h] BYREF

  *a4 = 0LL;
  DefaultSaveLocationPropertyKey = GetDefaultSaveLocationPropertyKey(1LL);
  FallbackSaveLocationPropertyName = GetFallbackSaveLocationPropertyName(1LL, a2);
  v8 = operator==(DefaultSaveLocationPropertyKey, (__int64)&PKEY_IsDefaultNonOwnerSaveLocation);
  v9 = *a2;
  v10 = v8;
  v35 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v11 = 0;
  AsBoolWith = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v9 + 104))(a2, &v32);
  if ( v32 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_30;
      v30 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
      AsBoolWith = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct ILocationDescription **))(*a2 + 112))(
                     a2,
                     v11,
                     &v30);
      if ( AsBoolWith >= 0 && IsAccessibleLibraryLocation(v30) )
        break;
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
      if ( ++v11 >= v32 )
        goto LABEL_24;
    }
    v31 = 0LL;
    v13 = v30;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
    AsBoolWith = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, _QWORD))(*(_QWORD *)v13 + 176LL))(
                   v13,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v31);
    if ( AsBoolWith < 0
      || (v15 = *(_OWORD *)DefaultSaveLocationPropertyKey,
          v28 = *(_DWORD *)(DefaultSaveLocationPropertyKey + 16),
          v27 = v15,
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &v31,
                         &v27,
                         v14,
                         &v24),
          AsBoolWith < 0) )
    {
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
      goto LABEL_23;
    }
    if ( v24 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v35);
      AsBoolWith = GetValidatedLocationItem(v30, v16, &v35);
      goto LABEL_22;
    }
    if ( v35 || v34 )
      goto LABEL_22;
    v36 = 0LL;
    AsBoolWith = (**v31)(v31, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v36);
    if ( AsBoolWith >= 0 )
    {
      AsBoolWith = wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
                     &v36,
                     FallbackSaveLocationPropertyName,
                     v17,
                     &v25);
      if ( AsBoolWith >= 0 )
      {
        if ( v25 )
        {
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
          v20 = (void **)&v34;
LABEL_19:
          AsBoolWith = GetValidatedLocationItem(v30, v19, v20);
          goto LABEL_20;
        }
        if ( v10 )
        {
          if ( !v33 )
          {
            v29 = PKEY_IsDefaultSaveLocation;
            AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                           &v31,
                           (__int128 *)&v29,
                           v18,
                           &v26);
            if ( AsBoolWith >= 0 )
            {
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v33);
              v20 = &v33;
              goto LABEL_19;
            }
          }
        }
      }
    }
LABEL_20:
    v21 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    goto LABEL_22;
  }
LABEL_24:
  if ( AsBoolWith >= 0 )
  {
    v22 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v35;
    if ( v35 || (v22 = v34) != 0LL || (v22 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v33) != 0LL )
      AsBoolWith = (**v22)(v22, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    else
      AsBoolWith = -2144927232;
  }
LABEL_30:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v35);
  return (unsigned int)AsBoolWith;
}
