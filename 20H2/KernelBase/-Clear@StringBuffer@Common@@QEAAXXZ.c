/*
 * XREFs of ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18003EC84
 * Callers:
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18003DBB4 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18003E884 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18008F888 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?MonikerStringToFamilyMonikerString@PackageMoniker@Common@@SAJPEBUCOMMON_STRING@2@PEAVStringBuffer@2@@Z @ 0x180115274 (-MonikerStringToFamilyMonikerString@PackageMoniker@Common@@SAJPEBUCOMMON_STRING@2@PEAVStringBuff.c)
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
