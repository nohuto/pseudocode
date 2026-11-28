/*
 * XREFs of SHGetUserSid @ 0x1800554E0
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18002B118 (TryToResetToRecommendedApp.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800504B8 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800551E8 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1800CA5F8 (-_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ.c)
 *     ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z @ 0x18011D004 (-StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z.c)
 *     _GetUserSidForHash @ 0x18011D298 (_GetUserSidForHash.c)
 *     ComputeUserHash @ 0x1801A5428 (ComputeUserHash.c)
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x18022BEC4 (-TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803B3BA4 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180420C3C (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1804E0CC0 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x180055550 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2)
{
  int Error; // ebx
  LPWSTR *v4; // rdx
  HLOCAL v5; // rdi
  __int64 v6; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, a2, 0LL, &hMem);
  if ( Error >= 0 )
  {
    v4 = a2;
    v5 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v4) )
      Error = ResultFromKnownLastError(v6);
    LocalFree(v5);
  }
  return (unsigned int)Error;
}
