/*
 * XREFs of ?s_DSAFindAppletPath@CControlPanelFolder@@CAHPEBUPATHTOAPPID@1@0_J@Z @ 0x18010DD10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelFolder::s_DSAFindAppletPath(
        const struct CControlPanelFolder::PATHTOAPPID *a1,
        const WCHAR *a2,
        const WCHAR *a3)
{
  return StrCmpICW(a2, a3);
}
