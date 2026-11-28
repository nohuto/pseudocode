/*
 * XREFs of ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018A650
 * Callers:
 *     ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180083C80 (-GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180083C90 (-GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180083CA0 (-GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenStatusAppList::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.LockScreenStatusAppList", 0x36u, a2);
}
