/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180046204
 * Callers:
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1800079D0 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000B1EC (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180020394 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800456A0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004613C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E0570 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x1800E0B80 (GetExtensionProperty.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800E6138 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x180032210 (RegQueryValueExW.c)
 */

__int64 __fastcall Common::RegistryKey::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        LPDWORD lpType)
{
  LPDWORD v6; // rdi
  unsigned __int16 *v7; // rbx
  HKEY v9; // rcx
  LSTATUS v11; // eax
  unsigned int v12; // ecx
  DWORD v13; // edx
  DWORD v15; // [rsp+50h] [rbp+18h] BYREF

  v6 = lpType;
  v7 = a5;
  v9 = *this;
  v15 = 2 * a3;
  v11 = RegQueryValueExW(v9, a2, 0LL, lpType, (LPBYTE)a5, &v15);
  v12 = v11;
  if ( v11 && v11 != 234 )
  {
    if ( v11 <= 0 )
      return v12;
    v12 = (unsigned __int16)v11;
LABEL_21:
    v12 |= 0x80070000;
    return v12;
  }
  if ( v6 && *v6 > 2 && *v6 != 7 )
    return 2147944204LL;
  if ( (v15 & 1) == 0 )
  {
    v13 = v15 >> 1;
    if ( v15 >> 1 )
    {
      if ( v11 || !v7 )
      {
        --v13;
      }
      else if ( v7[v13 - 1] )
      {
        if ( v13 + 1 > a3 )
        {
          ++v13;
          v12 = 234;
        }
        else
        {
          v7[v13] = 0;
        }
      }
      else
      {
        --v13;
      }
    }
    if ( a4 )
      *a4 = v13;
    if ( (int)v12 <= 0 )
      return v12;
    v12 = (unsigned __int16)v12;
    goto LABEL_21;
  }
  return 2147942413LL;
}
