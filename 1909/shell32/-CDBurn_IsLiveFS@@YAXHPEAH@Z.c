/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x1801A96C4
 * Callers:
 *     SHELL32_CDBurn_IsLiveFS @ 0x18027A4F0 (SHELL32_CDBurn_IsLiveFS.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18032741C (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800DFE78 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x1801A9720 (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 */

void __fastcall CDBurn_IsLiveFS(int a1, int *a2)
{
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  if ( (int)_GetVolumeNameForDriveIndex(a1, v3) >= 0 )
    CDBurn_IsLiveFS(v3, a2);
}
