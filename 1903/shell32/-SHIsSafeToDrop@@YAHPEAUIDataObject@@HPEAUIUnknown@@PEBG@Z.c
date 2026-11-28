/*
 * XREFs of ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801CD2A8
 * Callers:
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x1801C8E40 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180025868 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180027694 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x1801C2AA4 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x1801C6EB0 (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x1801F7730 (PathIsEqualOrSubFolderOfKnownFolders.c)
 */

__int64 __fastcall SHIsSafeToDrop(struct IDataObject *a1, int a2, struct IUnknown *a3, const unsigned __int16 *a4)
{
  unsigned int v8; // ebx
  unsigned __int16 UntrustedDragDropClipboardFormat; // ax
  unsigned int DWORD; // r14d
  __int16 v11; // ax
  int v13; // [rsp+30h] [rbp-88h] BYREF
  const GUID *v14; // [rsp+38h] [rbp-80h]
  const GUID *v15; // [rsp+40h] [rbp-78h]
  const GUID *v16; // [rsp+48h] [rbp-70h]
  const GUID *v17; // [rsp+50h] [rbp-68h]
  const GUID *v18; // [rsp+58h] [rbp-60h]
  const GUID *v19; // [rsp+60h] [rbp-58h]
  const GUID *v20; // [rsp+68h] [rbp-50h]

  v8 = 1;
  UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
  DWORD = DataObj_GetDWORD(a1, UntrustedDragDropClipboardFormat, 0);
  if ( DWORD )
  {
    if ( a4 )
    {
      if ( *a4 )
      {
        v14 = &FOLDERID_StartMenu;
        v15 = &FOLDERID_CommonStartMenu;
        v16 = &FOLDERID_Programs;
        v17 = &FOLDERID_CommonPrograms;
        v18 = &FOLDERID_Startup;
        v19 = &FOLDERID_CommonStartup;
        v20 = &FOLDERID_ApplicationShortcuts;
        if ( (unsigned int)PathIsEqualOrSubFolderOfKnownFolders(a4) )
          return 0;
      }
    }
    if ( a2 )
    {
      if ( !(unsigned int)CheckSecurityZoneUrl(a4, DWORD, 0x210Eu, 0LL, a3) )
      {
        v13 = 0;
        v11 = GetUntrustedDragDropClipboardFormat();
        DataObj_SetBlob(a1, v11, &v13, 4u);
        return v8;
      }
      return 0;
    }
  }
  return v8;
}
