/*
 * XREFs of ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x18031205C
 * Callers:
 *     ?Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z @ 0x180310810 (-Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z.c)
 *     ?PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z @ 0x180310E40 (-PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?SetInProcOverride@CFilePicker@@UEAAJH@Z @ 0x180311660 (-SetInProcOverride@CFilePicker@@UEAAJH@Z.c)
 *     ?SetInitialLocationWithShellItem@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x1803116A0 (-SetInitialLocationWithShellItem@CFilePicker@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x1803116F0 (-SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetTargetFolderLibrary@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x180311760 (-SetTargetFolderLibrary@CFilePicker@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z @ 0x1803E34E8 (-IsRunningInAppContainer@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall CFilePicker::_FailIfCallerInAppContainer(CFilePicker *this)
{
  HRESULT v1; // edi
  void *v2; // rcx
  int v3; // ebx
  CFilePicker *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  LOBYTE(v5) = 0;
  v1 = CoImpersonateClient();
  v2 = (void *)(v1 + 0x80000000);
  if ( (int)v2 < 0 || v1 == -2147417833 )
    v3 = 0;
  else
    v3 = v1;
  if ( v3 >= 0 )
  {
    v3 = IsRunningInAppContainer(v2, (bool *)&v5);
    if ( v1 >= 0 )
      CoRevertToSelf();
    if ( v3 >= 0 )
      return (_BYTE)v5 != 0 ? 0x80070005 : 0;
  }
  return (unsigned int)v3;
}
