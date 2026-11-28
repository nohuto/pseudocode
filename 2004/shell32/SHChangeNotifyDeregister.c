/*
 * XREFs of SHChangeNotifyDeregister @ 0x18005F1C0
 * Callers:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x18004AE28 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800ABC44 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x1800C6A5C (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800EEFE4 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D7A7C (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z @ 0x1803219C0 (-_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x180322FF0 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803AF0B0 (-v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z @ 0x1803BF1E0 (-DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x180428680 (-_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180483650 (-v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18051A13C (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 * Callees:
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x18005F310 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?DeregisterID@CChangeRouterProxy@@QEAAHK@Z @ 0x18005F3AC (-DeregisterID@CChangeRouterProxy@@QEAAHK@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180061110 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x180280370 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 */

BOOL __stdcall SHChangeNotifyDeregister(ULONG ulID)
{
  int v2; // edi
  __int64 v3; // rcx
  CChangeRouterProxy *v5; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(ulID, &Shell32_SHChangeNotify_Deregister_Client_Start, ulID);
  if ( (int)CChangeRouterProxy::GetProxy(0, &v5) < 0
    || (v2 = CChangeRouterProxy::DeregisterID(v5, ulID), CChangeRouterProxy::Release(v5), !v2) )
  {
    v2 = CChangeRouterProxy::s_DeregisterRogue(ulID);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v3, &Shell32_SHChangeNotify_Deregister_Client_Stop);
  return v2;
}
