/*
 * XREFs of ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1801217F8
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802E40F0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x1802E44D4 (-_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x180373700 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ILFree @ 0x180043BB0 (ILFree.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA12C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18011DC80 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x180450DFC (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 */

__int64 __fastcall CPinnedList::s_RemoveDarwinShortcut(__int64 *a1, const WCHAR *a2, unsigned int a3)
{
  int v6; // edi
  ITEMIDLIST *v7; // rbx
  __int64 v8; // rcx
  bool IsEnabled; // al
  __int64 v10; // rdi
  __int64 *v11; // rax
  int v12; // eax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellLinkW *v15; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a1 + 24))(a1, &v17);
  if ( v6 >= 0 )
  {
    v7 = 0LL;
    do
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v17 + 24LL))(v17, 1LL, &pidl) )
        break;
      if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFUIObject,
               &GUID_000214f9_0000_0000_c000_000000000046,
               &v15) >= 0 )
        {
          if ( CPinnedList::s_GetDarwinLinkInfo(v15, 0LL, String2, 0x104u)
            && CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
          {
            v7 = (ITEMIDLIST *)pidl;
            pidl = 0LL;
          }
          ((void (__fastcall *)(struct IShellLinkW *))v15->lpVtbl->Release)(v15);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ILFree((void *)pidl);
    }
    while ( !v7 );
    if ( v7 )
    {
      IsEnabled = wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v8);
      v10 = *a1;
      if ( IsEnabled )
      {
        v18[0] = 0LL;
        v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>(v18);
        if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))v10)(
               a1,
               &GUID_19aaf26d_f6e0_4736_b854_9a3def6f80f1,
               v11) < 0 )
          v12 = (*(__int64 (__fastcall **)(__int64 *, ITEMIDLIST *, _QWORD, _QWORD))(*a1 + 128))(a1, v7, 0LL, a3);
        else
          v12 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, _QWORD))(*(_QWORD *)v18[0] + 24LL))(v18[0], v7, a3);
        v6 = v12;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v18);
      }
      else
      {
        v6 = (*(__int64 (__fastcall **)(__int64 *, ITEMIDLIST *, _QWORD, _QWORD))(v10 + 128))(a1, v7, 0LL, a3);
      }
      ILFree(v7);
    }
    else
    {
      v6 = -2147023728;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v6;
}
