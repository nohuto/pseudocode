/*
 * XREFs of ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180335570
 * Callers:
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180335898 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18030B830 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x180333B74 (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x180333BF8 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180334DC8 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18033635C (-GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x180336B54 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetDefaultSaveLocation(int a1, struct ILibraryDescription *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // edi
  const PROPERTYKEY *v7; // r15
  const wchar_t *v8; // r12
  int v9; // r13d
  int AsBoolWith; // ebx
  struct ILocationDescription *v11; // rbx
  __int64 v12; // r8
  const struct _GUID *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r8
  const struct _GUID *v16; // rdx
  void **v17; // r8
  __int64 (__fastcall ***v18)(void *, GUID *, _QWORD *); // rcx
  struct ILocationDescription *v20; // [rsp+20h] [rbp-69h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-61h] BYREF
  void *v22; // [rsp+30h] [rbp-59h] BYREF
  __int64 (__fastcall ***v23)(void *, GUID *, _QWORD *); // [rsp+38h] [rbp-51h] BYREF
  void *v24; // [rsp+40h] [rbp-49h] BYREF
  __int64 v25; // [rsp+48h] [rbp-41h] BYREF
  GUID fmtid; // [rsp+50h] [rbp-39h] BYREF
  DWORD pid; // [rsp+60h] [rbp-29h]
  PROPERTYKEY v28; // [rsp+70h] [rbp-19h] BYREF
  __int64 v29; // [rsp+90h] [rbp+7h]
  int v30; // [rsp+F0h] [rbp+67h] BYREF
  bool v31; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v32; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v33; // [rsp+108h] [rbp+7Fh] BYREF

  v32 = a3;
  v30 = a1;
  v29 = -2LL;
  v6 = 0;
  *a4 = 0LL;
  v7 = &PKEY_IsDefaultNonOwnerSaveLocation;
  if ( DoesCurrentUserOwnLibrary(a2) )
    v7 = &PKEY_IsDefaultSaveLocation;
  v8 = L"IsFallbackNonOwnerSaveLocation";
  if ( DoesCurrentUserOwnLibrary(a2) )
    v8 = L"IsFallbackSaveLocation";
  v9 = operator==((__int64)v7, (__int64)&PKEY_IsDefaultNonOwnerSaveLocation);
  v24 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  AsBoolWith = (*(__int64 (__fastcall **)(struct ILibraryDescription *, unsigned int *))(*(_QWORD *)a2 + 104LL))(
                 a2,
                 &v33);
  if ( v33 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_33;
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      AsBoolWith = (*(__int64 (__fastcall **)(struct ILibraryDescription *, _QWORD, struct ILocationDescription **))(*(_QWORD *)a2 + 112LL))(
                     a2,
                     v6,
                     &v20);
      if ( AsBoolWith >= 0 && !(unsigned int)IsLibraryLocationOwnedByAnotherMachine(v20) )
        break;
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      if ( ++v6 >= v33 )
        goto LABEL_27;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
    v11 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    AsBoolWith = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, _QWORD))(*(_QWORD *)v11 + 176LL))(
                   v11,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v21);
    if ( AsBoolWith < 0
      || (fmtid = v7->fmtid,
          pid = v7->pid,
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &v21,
                         (__int128 *)&fmtid,
                         v12,
                         (bool *)&v30),
          AsBoolWith < 0) )
    {
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_26;
    }
    if ( (_BYTE)v30 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      AsBoolWith = GetValidatedLocationItem(v20, v13, &v24);
      goto LABEL_25;
    }
    if ( v24 || v23 )
      goto LABEL_25;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    AsBoolWith = (**v21)(v21, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v25);
    if ( AsBoolWith >= 0 )
    {
      AsBoolWith = wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
                     (__int64)&v25,
                     (__int64)v8,
                     v14,
                     (bool *)&v32);
      if ( AsBoolWith >= 0 )
      {
        if ( (_BYTE)v32 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          v17 = (void **)&v23;
        }
        else
        {
          if ( !v9 )
            goto LABEL_24;
          if ( v22 )
            goto LABEL_24;
          v28 = PKEY_IsDefaultSaveLocation;
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &v21,
                         (__int128 *)&v28,
                         v15,
                         &v31);
          if ( AsBoolWith < 0 )
            goto LABEL_24;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          v17 = &v22;
        }
        AsBoolWith = GetValidatedLocationItem(v20, v16, v17);
      }
    }
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    goto LABEL_25;
  }
LABEL_27:
  if ( AsBoolWith >= 0 )
  {
    v18 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v24;
    if ( v24 || (v18 = v23) != 0LL || (v18 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v22) != 0LL )
      AsBoolWith = (**v18)(v18, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    else
      AsBoolWith = -2144927232;
  }
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return (unsigned int)AsBoolWith;
}
