/*
 * XREFs of ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1801AD1DC
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B348C (-_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_PruneExts@CCDBurn@@AEAAXXZ @ 0x1801B4230 (-_PruneExts@CCDBurn@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     SHGetUIObjectOf @ 0x1801F5438 (SHGetUIObjectOf.c)
 */

__int64 __fastcall _CreateDataObject(struct IDataObject **a1)
{
  HRESULT v1; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v1 = SHGetKnownFolderIDList(&FOLDERID_CDBurning, 0, 0LL, &ppidl);
  if ( v1 >= 0 )
  {
    v1 = SHGetUIObjectOf(ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v1;
}
