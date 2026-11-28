/*
 * XREFs of ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x1800405D4
 * Callers:
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F030 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18003F7F0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x1800404E4 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800D7264 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::StringBuffer::Clear(Common::StringBuffer *this)
{
  _WORD *v1; // rax

  v1 = (_WORD *)*((_QWORD *)this + 1);
  if ( v1 )
    *v1 = 0;
  *(_DWORD *)this = 0;
}
