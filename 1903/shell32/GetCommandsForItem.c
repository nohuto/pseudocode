/*
 * XREFs of GetCommandsForItem @ 0x180477E38
 * Callers:
 *     ?get_Commands@CObservableItem@@UEAAJPEAPEAU?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803B0590 (-get_Commands@CObservableItem@@UEAAJPEAPEAU-$IVector@PEAUIItemCommand@Storage@Internal@Windows@@.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180004120 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180096ED8 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_180096ED8.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@1234@Upermission@01234@@Z @ 0x18047481C (--0-$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PEAUIItemComm.c)
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1804771B4 (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 */

__int64 __fastcall GetCommandsForItem(IUnknown *punkSite, struct IShellItem *a2, _QWORD *a3)
{
  IUnknown *v5; // rdi
  signed int Error; // esi
  LPVOID v7; // rax
  IUnknown *v8; // rax
  HMENU PopupMenu; // rbx
  char v10; // r15
  int MenuItemCount; // r13d
  signed int v12; // r14d
  __int128 v14; // [rsp+40h] [rbp-29h] BYREF
  int v15; // [rsp+50h] [rbp-19h]
  _QWORD *v16; // [rsp+60h] [rbp-9h]
  IUnknown *punk; // [rsp+68h] [rbp-1h] BYREF
  struct Windows::Internal::Storage::IItemCommand *v18; // [rsp+70h] [rbp+7h] BYREF
  IUnknown *v19; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+80h] [rbp+17h] BYREF

  v16 = a3;
  *a3 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  v19 = 0LL;
  punk = 0LL;
  v5 = 0LL;
  Error = 0;
  v7 = operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v8 = (IUnknown *)Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>((__int64)v7),
        (punk = v8) != 0LL) )
  {
    punk = 0LL;
    v5 = v8;
    v19 = v8;
  }
  else
  {
    Error = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  if ( Error >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Error = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))a2->lpVtbl->BindToHandler)(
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
          v20 = 0LL;
          *(_QWORD *)&v14 = 0x4B399F799F4C2855LL;
          *((_QWORD *)&v14 + 1) = 0xF3D5E12DD4E1D0A8uLL;
          v10 = 0;
          v15 = 14;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v20, a2, 1u, (__int64)&v14, 1u) >= 0 )
          {
            v15 = 14;
            v14 = PKEY_AppUserModel_HostEnvironment;
            if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v20, &v14, (LONG *)&v18) >= 0 )
              v10 = (_DWORD)v18 == 1;
          }
          MenuItemCount = GetMenuItemCount(PopupMenu);
          v12 = 0;
          do
          {
            if ( v12 >= MenuItemCount )
              break;
            v18 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            if ( (int)_CreateCommandFromContextMenuItem(v10, PopupMenu, a2, (struct IContextMenu *)punk, v12, &v18) >= 0
              && v18 )
            {
              Error = ((__int64 (__fastcall *)(IUnknown *))v5->lpVtbl[4].AddRef)(v5);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            ++v12;
          }
          while ( Error >= 0 );
          if ( Error >= 0 )
            Error = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))v5->lpVtbl->QueryInterface)(
                      v5,
                      &GUID_69f9e13e_14be_533a_b506_a6ec1ffbbcc8,
                      v16);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        }
        if ( PopupMenu )
          DestroyMenu(PopupMenu);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  return (unsigned int)Error;
}
