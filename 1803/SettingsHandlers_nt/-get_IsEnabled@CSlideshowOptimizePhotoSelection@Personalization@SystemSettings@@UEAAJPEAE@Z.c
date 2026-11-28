/*
 * XREFs of ?get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801994A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A4C3C (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *this,
        CHAR *a2)
{
  SystemSettings::Personalization *v3; // rcx
  unsigned __int8 v4; // bl

  v4 = 0;
  if ( !SHWindowsPolicy(POLID_NoLockScreenSlideshow, a2)
    && SystemSettings::Personalization::IsLockScreenAllowed(v3)
    && (!(_BYTE)dword_1804675A0 || !BYTE1(dword_1804675A0)) )
  {
    v4 = 1;
  }
  *a2 = v4;
  return 0LL;
}
