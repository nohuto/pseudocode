/*
 * XREFs of ?BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180430378
 * Callers:
 *     SHELL32_BindToFilePlaceholderHandler @ 0x18027A3B0 (SHELL32_BindToFilePlaceholderHandler.c)
 *     ?FilePlaceholder_BindToPrimaryStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@PEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180430E1C (-FilePlaceholder_BindToPrimaryStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800168A0 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x1801ED7FC (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180248E58 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180248E58.c)
 *     BindCtx_GetMode @ 0x180335FC8 (BindCtx_GetMode.c)
 *     ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C6AF4 (-FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetBuffer@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAXI@Z @ 0x18042FDEC (--$GetBuffer@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::BindToFilePlaceholderHandler(
        struct IShellItem *this,
        struct IShellItem *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4)
{
  int v8; // ebx
  void **v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdi
  unsigned int Mode; // eax
  PROPERTYKEY v15; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  _BYTE v21[592]; // [rsp+80h] [rbp-80h] BYREF

  *(_QWORD *)&a4->Data1 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int8 *))this->lpVtbl->GetAttributes)(
         this,
         1614807040LL,
         v16.Data4);
  if ( v8 >= 0 )
  {
    if ( (*(_DWORD *)v16.Data4 & 0x40400000) == 0x40400000
      || (*(_DWORD *)v16.Data4 & 0x60000000) == 0x60000000
      || IShellItem_ArePlaceholderFlagsClear(this, PS_FULL_PRIMARY_STREAM_AVAILABLE) )
    {
      *(_QWORD *)&v16.Data1 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      v8 = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
             (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
             &v16,
             v9);
      if ( v8 >= 0 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        v8 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))this->lpVtbl->GetDisplayName)(
               this,
               2147647488LL,
               &v18);
        if ( v8 >= 0 )
        {
          v17 = 0LL;
          v8 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                 (__int64)&v17,
                 this,
                 8u,
                 (__int64)&PKEY_FindData,
                 1u);
          if ( v8 >= 0 )
          {
            v15 = PKEY_FindData;
            v8 = CPropertyStoreHelperBase<IPropertyStore>::GetBuffer<_tagpropertykey>(&v17, (__int128 *)&v15, v21);
            if ( v8 >= 0 )
            {
              v10 = *(_QWORD *)&v16.Data1;
              v11 = v18;
              v12 = **(_QWORD **)&v16.Data1;
              Mode = BindCtx_GetMode((__int64)a2, 0x20u);
              v8 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, _QWORD))(v12 + 24))(v10, v11, v21, Mode);
              if ( v8 >= 0 )
                v8 = (***(__int64 (__fastcall ****)(_QWORD, struct IBindCtx *, const struct _GUID *))&v16.Data1)(
                       *(_QWORD *)&v16.Data1,
                       a3,
                       a4);
            }
          }
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v17);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v8;
}
