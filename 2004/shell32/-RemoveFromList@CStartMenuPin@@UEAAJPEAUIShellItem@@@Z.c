/*
 * XREFs of ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x18031B420
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18031B71C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@detai.c)
 *     ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x18031B7C0 (-_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z.c)
 *     ?_RemoveFromStartMenuList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18031B868 (-_RemoveFromStartMenuList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18031B8A4 (-_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x180478E4C (-_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x180479328 (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180479460 (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStartMenuPin::RemoveFromList(CStartMenuPin *this, IUnknown *a2)
{
  int (__fastcall *v4)(LPVOID, IUnknown *, LPVOID *); // rbx
  HRESULT v5; // ebx
  CStartMenuPin *v6; // rdi
  CStartMenuPin *v7; // rcx
  CPinnedList *v8; // rcx
  CStartMenuPin *v9; // rcx
  LPVOID v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellLinkW *v14; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID dwItem1; // [rsp+58h] [rbp-A8h] BYREF
  int v17; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v18[264]; // [rsp+70h] [rbp-90h] BYREF

  pv = 0LL;
  if ( CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 1u, &GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) >= 0 )
  {
    v4 = *(int (__fastcall **)(LPVOID, IUnknown *, LPVOID *))(*(_QWORD *)ppv + 24LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    if ( v4(ppv, a2, &pv) >= 0 )
    {
      if ( CoCreateInstance(&CLSID_DestinationList, 0LL, 1u, &GUID_6332debf_87b5_4670_90c0_5e57b408a49e, &dwItem1) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)dwItem1 + 80LL))(dwItem1, pv);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)dwItem1 + 16LL))(dwItem1);
      }
      if ( CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 1u, &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, &v11) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, pv, 0LL, 0LL) >= 0 )
          (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v11 + 104LL))(v11, 1LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v5 = SHGetIDListFromObject(a2, &ppidl);
  v6 = (CStartMenuPin *)((char *)this - 104);
  if ( v5 >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetImpl'::`2'::impl,
      0LL);
    v5 = CStartMenuPin::_RemoveFromStartMenuList(v6, (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    if ( v5 >= 0 )
      v5 = CStartMenuPin::_RemoveFromTaskbarList(v7, (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CoTaskMemFree(ppidl);
  }
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v14) >= 0 )
  {
    if ( CPinnedList::s_GetDarwinLinkInfo(v14, 0LL, v18, 0x104u) )
    {
      v5 = CPinnedList::s_RemoveDarwinShortcut(((unsigned __int64)v6 + 24) & -(__int64)(v6 != 0LL), v18, 18LL);
      if ( v5 == -2147023728 )
        v5 = 1;
      if ( v5 >= 0 )
        v5 = CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(v9, v18);
    }
    ((void (__fastcall *)(struct IShellLinkW *))v14->lpVtbl->Release)(v14);
  }
  if ( (int)CPinnedList::_IncrementRemovedGlobalChangeCount(v8) >= 0 )
  {
    HIWORD(dwItem1) = 0;
    v17 = 0;
    LOWORD(dwItem1) = 10;
    *(_DWORD *)((char *)&dwItem1 + 2) = 14;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v5;
}
