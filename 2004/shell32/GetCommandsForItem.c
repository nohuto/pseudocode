/*
 * XREFs of GetCommandsForItem @ 0x18049F3F8
 * Callers:
 *     ?get_Commands@CObservableItem@@UEAAJPEAPEAU?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803E5780 (-get_Commands@CObservableItem@@UEAAJPEAPEAU-$IVector@PEAUIItemCommand@Storage@Internal@Windows@@.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800054D8 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180005584 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@1234@Upermission@01234@@Z @ 0x18049BBA8 (--0-$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PEAUIItemComm.c)
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x18049E6B0 (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 */

__int64 __fastcall GetCommandsForItem(IUnknown *punkSite, struct IShellItem *a2, _QWORD *a3)
{
  IUnknown *v5; // rdi
  signed int Error; // esi
  LPVOID v7; // rax
  IUnknown *v8; // rax
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HMENU PopupMenu; // rbx
  char v12; // r15
  int MenuItemCount; // r13d
  signed int v14; // r14d
  __int128 v16; // [rsp+40h] [rbp-29h] BYREF
  int v17; // [rsp+50h] [rbp-19h]
  _QWORD *v18; // [rsp+60h] [rbp-9h]
  IUnknown *punk; // [rsp+68h] [rbp-1h] BYREF
  struct Windows::Internal::Storage::IItemCommand *v20; // [rsp+70h] [rbp+7h] BYREF
  IUnknown *v21; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+80h] [rbp+17h] BYREF

  v18 = a3;
  *a3 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  v21 = 0LL;
  punk = 0LL;
  v5 = 0LL;
  Error = 0;
  v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v8 = (IUnknown *)Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>((__int64)v7),
        (punk = v8) != 0LL) )
  {
    punk = 0LL;
    v5 = v8;
    v21 = v8;
  }
  else
  {
    Error = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  if ( Error >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    punk = 0LL;
    BindToHandler = lpVtbl->BindToHandler;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Error = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))BindToHandler)(
              a2,
              0LL,
              &BHID_SFUIObject,
              &GUID_000214e4_0000_0000_c000_000000000046,
              &punk);
    if ( Error >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      if ( PopupMenu || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        IUnknown_SetSite(punk, punkSite);
        Error = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                  punk,
                  PopupMenu,
                  0LL,
                  1LL,
                  0x7FFF,
                  2);
        IUnknown_SetSite(punk, 0LL);
        if ( Error >= 0 )
        {
          v22 = 0LL;
          *(_QWORD *)&v16 = 0x4B399F799F4C2855LL;
          *((_QWORD *)&v16 + 1) = 0xF3D5E12DD4E1D0A8uLL;
          v12 = 0;
          v17 = 14;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v22, a2, 1u, (__int64)&v16, 1u) >= 0 )
          {
            v17 = 14;
            v16 = PKEY_AppUserModel_HostEnvironment;
            if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v22, &v16, (LONG *)&v20) >= 0 )
              v12 = (_DWORD)v20 == 1;
          }
          MenuItemCount = GetMenuItemCount(PopupMenu);
          v14 = 0;
          do
          {
            if ( v14 >= MenuItemCount )
              break;
            v20 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
            if ( (int)_CreateCommandFromContextMenuItem(v12, PopupMenu, a2, (struct IContextMenu *)punk, v14, &v20) >= 0
              && v20 )
            {
              Error = ((__int64 (__fastcall *)(IUnknown *))v5->lpVtbl[4].AddRef)(v5);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
            ++v14;
          }
          while ( Error >= 0 );
          if ( Error >= 0 )
            Error = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))v5->lpVtbl->QueryInterface)(
                      v5,
                      &GUID_69f9e13e_14be_533a_b506_a6ec1ffbbcc8,
                      v18);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        }
        if ( PopupMenu )
          DestroyMenu(PopupMenu);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  return (unsigned int)Error;
}
