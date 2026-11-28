/*
 * XREFs of ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1801AEFEC
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B5244 (-_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_PruneExts@CCDBurn@@AEAAXXZ @ 0x1801B5FE8 (-_PruneExts@CCDBurn@@AEAAXXZ.c)
 * Callees:
 *     SHGetUIObjectOf @ 0x18008D87C (SHGetUIObjectOf.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall _CreateDataObject(struct IDataObject **a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetKnownFolderIDList(&FOLDERID_CDBurning, 0, 0LL, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = SHGetUIObjectOf(ppidl, v2, (int)&GUID_0000010e_0000_0000_c000_000000000046, a1);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
