/*
 * XREFs of ?GetRuntimeClassName@CTestExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801951C0
 * Callers:
 *     ?GetRuntimeClassName@CTestExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18006D0D0 (-GetRuntimeClassName@CTestExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTestExperienceManager::GetRuntimeClassName(CTestExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.TestExperienceManager", 0x37u, a2);
}
