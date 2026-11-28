/*
 * XREFs of SHLaunchPropSheet @ 0x1802881C4
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800362F0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     SHELL32_SHLaunchPropSheet @ 0x18027B4A0 (SHELL32_SHLaunchPropSheet.c)
 *     SHMultiFileProperties @ 0x180288230 (SHMultiFileProperties.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x180287D00 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 */

__int64 __fastcall SHLaunchPropSheet(IUnknown *a1, const WCHAR *a2, __int128 *a3)
{
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = -1;
  if ( (unsigned __int64)a2 < 0x10000 )
    v3 = (int)a2;
  if ( v3 != -1 )
    a2 = 0LL;
  v4 = LaunchPropSheetOnSTAThread(a1, a2, a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x169,
    (__int64)"shell\\shell32\\shprsht.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
