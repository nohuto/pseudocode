/*
 * XREFs of ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801B5C50
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800CE030 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x1801A80DC (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     ?GetContentState@CCDBurn@@UEAAJPEAH0@Z @ 0x1801A8BD0 (-GetContentState@CCDBurn@@UEAAJPEAH0@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801AA070 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801AEF7C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1801B1858 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B5A1C (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B13B8 (-_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801B2294 (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_StagingAreaHasFiles(const unsigned __int16 *a1)
{
  unsigned int HasFiles; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  HasFiles = 0;
  if ( (int)CCDBurn::_GetIDListForStagingFolder(a1, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
  {
    HasFiles = CCDBurn::_HasFiles((ITEMIDLIST *)pv, 1);
    CoTaskMemFree(pv);
  }
  return HasFiles;
}
