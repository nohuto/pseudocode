/*
 * XREFs of ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800B6BE8
 * Callers:
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800071E8 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x18005CDA8 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1800B6B28 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x18011D324 (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1801A08E0 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1801A1710 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180201E50 (-Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180202010 (-InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x1803103E0 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 *     ?GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x1803177E0 (-GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x180323250 (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     ?CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180382400 (-CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180389220 (-Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x18046D170 (-GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     AssocCreateElement @ 0x1800683E0 (AssocCreateElement.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForClass(
        struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = AssocCreateElement(a1, (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v9 + 32LL))(v9, a2);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v9)(v9, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
