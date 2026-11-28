/*
 * XREFs of ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180022B80
 * Callers:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180022C10 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x180022AC8 (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 *     RegOpenCurrentUser @ 0x180027D80 (RegOpenCurrentUser.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 */

LSTATUS __fastcall ARI::GetPackagePath_CurrentUser(PCWSTR SourceString, DWORD *a2, BYTE *a3, unsigned __int16 *a4)
{
  LSTATUS result; // eax
  LSTATUS v8; // ebx
  unsigned __int16 *v9; // r9
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp+20h] BYREF

  result = RegOpenCurrentUser(0x20019u, &phkResult);
  if ( !result )
  {
    v8 = RegOpenKeyExInternalW(phkResult, SourceString, (__int64)hKey, 0LL);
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
