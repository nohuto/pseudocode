/*
 * XREFs of ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x18017B400
 * Callers:
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18006BCF8 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV-$unique_any.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x18017A7B4 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(
        SystemSettings::Personalization::ThemeHelper *this,
        const WCHAR *a2)
{
  return CompareStringOrdinal(a2, -1, &pszDefault, -1, 1) == 2;
}
