/*
 * XREFs of ?GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18012D7B0
 * Callers:
 *     ?GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801314E0 (-GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801314F0 (-GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180131500 (-GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::ThemePreviewItem::GetRuntimeClassName(
        SystemSettings::Personalization::ThemePreviewItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.ThemePreviewItem", 0x2Fu, a2);
}
