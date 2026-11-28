/*
 * XREFs of ?GetRuntimeClassName@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801AB300
 * Callers:
 *     ?GetRuntimeClassName@CSlideshowFolder@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180083DF0 (-GetRuntimeClassName@CSlideshowFolder@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@CSlideshowFolder@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180083E00 (-GetRuntimeClassName@CSlideshowFolder@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@CSlideshowFolder@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180083E10 (-GetRuntimeClassName@CSlideshowFolder@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::CSlideshowFolder::GetRuntimeClassName(
        SystemSettings::Personalization::CSlideshowFolder *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.CSlideshowFolder", 0x2Fu, a2);
}
