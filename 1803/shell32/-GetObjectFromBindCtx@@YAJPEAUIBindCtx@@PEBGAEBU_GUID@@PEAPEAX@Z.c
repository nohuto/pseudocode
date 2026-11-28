/*
 * XREFs of ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800721BC
 * Callers:
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1800725B4 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ?_GetItemFromParseAndCreateItemBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800999EC (-_GetItemFromParseAndCreateItemBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1801669DC (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 *     ??$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z @ 0x180175F4C (--$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x180207C18 (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x18022ECF4 (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 *     ?SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z @ 0x18028C2F8 (-SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z.c)
 *     ?BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEAX@Z @ 0x180292AD0 (-BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEA.c)
 *     ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z @ 0x180293220 (-Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z.c)
 *     ?SHGetOriginalItemFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802AD880 (-SHGetOriginalItemFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder.c)
 *     ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z @ 0x1802C4AE0 (-_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z.c)
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802CA770 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x1802CC8C4 (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802D0930 (-ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z @ 0x1802D1DA4 (-_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z.c)
 *     ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z @ 0x1802ED7A8 (--$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z.c)
 *     ?Update@CTasksFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1802EF0C0 (-Update@CTasksFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18031C140 (-Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180323A54 (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180323C08 (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x18033330C (-SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 *     ??$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z @ 0x1803E5194 (--$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z.c)
 *     ?OnProgress@CBSCLocalCopyHelper@@UEAAJKKKPEBG@Z @ 0x1803E5450 (-OnProgress@CBSCLocalCopyHelper@@UEAAJKKKPEBG@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180411570 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 *     ?IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z @ 0x180479700 (-IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z.c)
 *     ?ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18047AD00 (-ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 *     ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@Z @ 0x18047AF14 (-_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180039BA0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180039BF0 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetObjectFromBindCtx(
        struct IBindCtx *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // ebx
  HRESULT (__fastcall *v8)(void *, const IID *, void **); // rax
  HRESULT Interface; // eax
  void (*v10)(void); // rax
  HRESULT (__fastcall ***v11)(void *, const IID *, void **); // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  if ( a1
    && ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, _QWORD))a1->lpVtbl->GetObjectParam)(
         a1,
         a2,
         &v11) >= 0 )
  {
    v8 = **v11;
    if ( v8 == CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
      Interface = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                    v11,
                    a3,
                    a4);
    else
      Interface = v8(v11, a3, a4);
    v6 = Interface;
    v10 = (void (*)(void))(*v11)[2];
    if ( (char *)v10 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release((volatile signed __int32 *)v11);
    else
      v10();
  }
  return v6;
}
