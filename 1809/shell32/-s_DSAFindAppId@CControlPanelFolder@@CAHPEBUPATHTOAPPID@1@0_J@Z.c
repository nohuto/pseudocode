/*
 * XREFs of ?s_DSAFindAppId@CControlPanelFolder@@CAHPEBUPATHTOAPPID@1@0_J@Z @ 0x18037F9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelFolder::s_DSAFindAppId(
        const struct CControlPanelFolder::PATHTOAPPID *a1,
        const WCHAR *a2,
        const WCHAR *a3)
{
  return StrCmpICW(a2 + 521, a3);
}
