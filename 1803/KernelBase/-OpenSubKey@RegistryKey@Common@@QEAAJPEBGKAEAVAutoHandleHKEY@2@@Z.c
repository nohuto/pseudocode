/*
 * XREFs of ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18003FD18
 * Callers:
 *     GetExtensionProgIds @ 0x180024870 (GetExtensionProgIds.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F030 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     DeletePackageFullName @ 0x1800C8C4C (DeletePackageFullName.c)
 *     RemoveExtensionProgIds @ 0x1800C9690 (RemoveExtensionProgIds.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CD350 (GetExtensionApplicationUserModelId.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800D4E2C (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800D5C50 (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800D7264 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 */

LSTATUS __fastcall Common::RegistryKey::OpenSubKey(HKEY *this, const unsigned __int16 *a2, unsigned int a3, HKEY *a4)
{
  LSTATUS result; // eax

  if ( (unsigned __int64)*a4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(*a4);
  *a4 = 0LL;
  result = RegOpenKeyExInternalW(*this, a2, 0, a3, a4, 0LL);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
