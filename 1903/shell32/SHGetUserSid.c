/*
 * XREFs of SHGetUserSid @ 0x1800B969C
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1800322A4 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x180065B58 (QueryUserAssocAndVerifyHash.c)
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1800B75A4 (-_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800B94E4 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800B95E4 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ComputeUserHash @ 0x1801A7974 (ComputeUserHash.c)
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x180230DC4 (-TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803B2014 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x18041F298 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1804E2030 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800B970C (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2)
{
  signed int Error; // ebx
  LPWSTR *v4; // rdx
  HLOCAL v5; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, a2, 0LL, &hMem);
  if ( Error >= 0 )
  {
    v4 = a2;
    v5 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v4) )
      Error = ResultFromKnownLastError();
    LocalFree(v5);
  }
  return (unsigned int)Error;
}
