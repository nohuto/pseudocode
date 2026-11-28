/*
 * XREFs of DSA_GetItem @ 0x18009FAC0
 * Callers:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180069084 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180069BC8 (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N@Z @ 0x18009B47C (-_FixZOrder@CZOrderManager@@AEAAJ_N@Z.c)
 *     ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x18009B540 (-ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800D2B80 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     DefView_CopyHook @ 0x180195FC0 (DefView_CopyHook.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x180209A04 (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 *     ?GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z @ 0x1802176B0 (-GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z.c)
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x18022D6B0 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 *     ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z @ 0x18022D88C (-_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z.c)
 *     ?GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x18029ACB0 (-GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 *     ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18029ACF0 (-GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1802F3834 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 *     ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x1802F3970 (-Expand@CACLMulti@@UEAAJPEBG@Z.c)
 *     ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F3A40 (-Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x1802F3AE0 (-Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z @ 0x1802F3BC0 (-NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1802F3D00 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x1802F3DB0 (-Reset@CACLMulti@@UEAAJXZ.c)
 *     ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z @ 0x180318DB4 (-_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x1803A3420 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 *     ?GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x180448230 (-GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z @ 0x180448510 (-_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 */

BOOL __stdcall DSA_GetItem(HDSA hdsa, int i, void *pitem)
{
  BOOL result; // eax

  result = 0;
  if ( hdsa && i >= 0 && i < *(_DWORD *)hdsa )
  {
    memcpy_0(
      pitem,
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * i)),
      *((unsigned int *)hdsa + 5));
    return 1;
  }
  return result;
}
