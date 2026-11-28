/*
 * XREFs of ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18006A34C
 * Callers:
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x180002A2C (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800037D4 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180048574 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180068634 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1801A1D40 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1801A2C50 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180204C20 (-Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180204DE0 (-InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180315E80 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 *     ?GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x18031D220 (-GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180386FE0 (-Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180434300 (-CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x18046EB10 (-GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     AssocCreateElement @ 0x1800B11C0 (AssocCreateElement.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForClass(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = AssocCreateElement(a1, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v9 + 32LL))(v9, a2);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v9)(v9, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
