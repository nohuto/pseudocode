/*
 * XREFs of ?SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z @ 0x1801A57D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::SetUnsupportedFolderName(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        size_t *a2)
{
  if ( !a2 )
    a2 = (size_t *)&PreviousValue;
  return StringCchCopyW((unsigned __int16 *)this + 4, 0x104uLL, a2);
}
