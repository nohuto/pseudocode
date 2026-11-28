/*
 * XREFs of ?SetShortcutIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x1802664F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::SetShortcutIcon(LPWSTR *this, const unsigned __int16 *a2, int a3)
{
  return CExtractIcon::IconLocation::Set(this + 6, a2, a3);
}
