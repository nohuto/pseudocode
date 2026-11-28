/*
 * XREFs of ?GetCapacity@StringBuffer@Common@@QEBAKXZ @ 0x1800405E8
 * Callers:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18003F7F0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::StringBuffer::GetCapacity(Common::StringBuffer *this)
{
  return (*((_DWORD *)this + 4) - 1) & (unsigned int)-(*((_DWORD *)this + 4) != 0);
}
