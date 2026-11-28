/*
 * XREFs of ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x1800198C4
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x1800192E4 (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18001A3D0 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall IsLibrariesFolder(struct IShellItem *a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ecx
  __int64 v3; // rax
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  GetKnownFolderId(a1, &v5);
  v1 = *(_QWORD *)&v5.Data1 - *(_QWORD *)&FOLDERID_Libraries.Data1;
  if ( *(_QWORD *)&v5.Data1 == *(_QWORD *)&FOLDERID_Libraries.Data1 )
    v1 = *(_QWORD *)v5.Data4 - *(_QWORD *)FOLDERID_Libraries.Data4;
  v2 = 0;
  if ( !v1 )
    return 1;
  v3 = *(_QWORD *)&v5.Data1 - *(_QWORD *)&FOLDERID_UsersLibraries.Data1;
  if ( *(_QWORD *)&v5.Data1 == *(_QWORD *)&FOLDERID_UsersLibraries.Data1 )
    v3 = *(_QWORD *)v5.Data4 - *(_QWORD *)FOLDERID_UsersLibraries.Data4;
  if ( !v3 )
    return 1;
  return v2;
}
