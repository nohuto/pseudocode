/*
 * XREFs of SHChangeNotifyDeregister @ 0x1800999D0
 * Callers:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x18009B5CC (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x1800BFFE8 (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800E41E4 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x1800FF39C (--1CShellFolderSet@@EEAA@XZ.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B7090 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z @ 0x1802EA5F0 (-_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802EBBA0 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803767D0 (-v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z @ 0x18038D420 (-DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z.c)
 *     ?s_HandleProgress@CFilePlaceholder@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803CAC60 (-s_HandleProgress@CFilePlaceholder@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1804063C4 (-_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045AC80 (-v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x1804F152C (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 * Callees:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x1800440F4 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x180099A70 (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180099BA0 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x180099BCC (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x1802519E4 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 */

BOOL __stdcall SHChangeNotifyDeregister(ULONG ulID)
{
  CChangeRouterProxy *v2; // rsi
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct PROXYCLIENT *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(ulID, &Shell32_SHChangeNotify_Deregister_Client_Start, ulID);
  if ( (int)CChangeRouterProxy::GetProxy(0, &v7) < 0 )
    goto LABEL_13;
  v2 = v7;
  if ( (unsigned int)CClientArray::FindClient((struct PROXYCLIENT *)((char *)v7 + 8), ulID, &v7) == -1 )
  {
    v3 = 0;
  }
  else
  {
    if ( *(_DWORD *)v7 != 3 )
      CChangeRouterProxy::_SendDeregister(v2, v7);
    v3 = 1;
  }
  CChangeRouterProxy::Release(v2);
  if ( !v3 )
LABEL_13:
    v3 = CChangeRouterProxy::s_DeregisterRogue(ulID);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&Shell32_SHChangeNotify_Deregister_Client_Stop, v5);
  return v3;
}
