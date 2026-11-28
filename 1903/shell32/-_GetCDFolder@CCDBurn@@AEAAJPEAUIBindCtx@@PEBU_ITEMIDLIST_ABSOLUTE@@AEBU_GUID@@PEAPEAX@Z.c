/*
 * XREFs of ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B2430
 * Callers:
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A9540 (-Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801B32A4 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ILCreateFromPathEx @ 0x18024D6C8 (ILCreateFromPathEx.c)
 */

__int64 __fastcall CCDBurn::_GetCDFolder(
        CCDBurn *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _GUID *a4,
        void **a5)
{
  int DriveIndexForVolumeName; // ebx
  int iDrive[4]; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszRoot[520]; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+458h] [rbp+358h]
  int v14; // [rsp+45Ch] [rbp+35Ch]

  *a5 = 0LL;
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 66, iDrive);
  if ( DriveIndexForVolumeName >= 0 )
  {
    memset_0(&pv, 0, 0x420uLL);
    PathBuildRootW(pszRoot, iDrive[0]);
    if ( pszRoot[0] )
    {
      v14 = -1;
      v13 = 16;
      DriveIndexForVolumeName = ILCreateFromPathEx(pszRoot, 0LL);
      if ( DriveIndexForVolumeName >= 0 )
      {
        DriveIndexForVolumeName = CFSFolder_CreateFolder(0LL, a2, a3, &pv, a4, a5);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)DriveIndexForVolumeName;
}
