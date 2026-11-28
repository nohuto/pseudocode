/*
 * XREFs of ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180007940
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x180007F04 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000823C (_lambda_50ace4fcca8a9314d40862ee9d4e7174_--operator().c)
 *     GetExtensionProgIds @ 0x18001F910 (GetExtensionProgIds.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180020AC0 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     DeletePackageFullName @ 0x1800DCB0C (DeletePackageFullName.c)
 *     RemoveExtensionProgIds @ 0x1800DD570 (RemoveExtensionProgIds.c)
 *     GetExtensionApplicationUserModelId @ 0x1800DFD50 (GetExtensionApplicationUserModelId.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800E5AD8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180032140 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 */

__int64 __fastcall Common::RegistryKey::OpenSubKey(HKEY *this, const unsigned __int16 *a2, __int64 a3, HKEY *a4)
{
  __int64 result; // rax

  if ( (unsigned __int64)*a4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(*a4);
  *a4 = 0LL;
  result = RegOpenKeyExInternalW(*this, a2, (__int64)a4, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
