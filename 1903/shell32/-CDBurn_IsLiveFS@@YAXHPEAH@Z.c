/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x1801A9E94
 * Callers:
 *     SHELL32_CDBurn_IsLiveFS @ 0x18027AD80 (SHELL32_CDBurn_IsLiveFS.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180327C1C (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800ECFC8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x1801A9EF0 (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 */

void __fastcall CDBurn_IsLiveFS(int a1, int *a2)
{
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  if ( (int)_GetVolumeNameForDriveIndex(a1, v3) >= 0 )
    CDBurn_IsLiveFS(v3, a2);
}
