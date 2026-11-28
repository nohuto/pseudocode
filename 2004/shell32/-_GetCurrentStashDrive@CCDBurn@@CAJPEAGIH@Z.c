/*
 * XREFs of ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z @ 0x1801D0BA4
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D26F4 (-_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801D2888 (-_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801D4EF4 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z @ 0x1801D59BC (-_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z @ 0x1801D0C3C (-_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z.c)
 */

__int64 __fastcall CCDBurn::_GetCurrentStashDrive(char *a1, unsigned int a2)
{
  int CurrentStashFolder; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  *(_WORD *)a1 = 0;
  CurrentStashFolder = CCDBurn::_GetCurrentStashFolder(pszPath, a2, 1);
  if ( CurrentStashFolder >= 0 && PathCchStripToRoot(pszPath, 0x104uLL) >= 0 )
    return (unsigned int)StringCchCopyW(a1, a2, (char *)pszPath);
  return (unsigned int)CurrentStashFolder;
}
