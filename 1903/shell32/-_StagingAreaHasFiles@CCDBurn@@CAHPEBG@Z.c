/*
 * XREFs of ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801B81C8
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800CA1A0 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x1801AA6B4 (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     ?GetContentState@CCDBurn@@UEAAJPEAH0@Z @ 0x1801AB140 (-GetContentState@CCDBurn@@UEAAJPEAH0@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801AC5D0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801B154C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1801B3E24 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B7F94 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B3984 (-_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801B4864 (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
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
