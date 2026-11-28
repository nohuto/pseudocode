/*
 * XREFs of ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18007B384
 * Callers:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18007B290 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     RegOpenCurrentUser @ 0x18001ACA0 (RegOpenCurrentUser.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x18007B41C (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 */

LSTATUS __fastcall ARI::GetPackagePath_CurrentUser(
        PCWSTR SourceString,
        HKEY a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  LSTATUS result; // eax
  LSTATUS v8; // ebx
  unsigned __int16 *v9; // r9
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp+20h] BYREF

  result = RegOpenCurrentUser(0x20019u, &phkResult);
  if ( !result )
  {
    v8 = RegOpenKeyExInternalW(phkResult, SourceString, 0, 0x20019u, hKey);
    RegCloseKey(phkResult);
    if ( !v8 )
    {
      v8 = ARI::GetPackagePath_Read((ARI *)hKey[0], a2, a3, v9);
      RegCloseKey(hKey[0]);
    }
    return v8;
  }
  return result;
}
