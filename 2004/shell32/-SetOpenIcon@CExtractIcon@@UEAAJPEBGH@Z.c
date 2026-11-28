/*
 * XREFs of ?SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180293830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::SetOpenIcon(LPWSTR *this, const unsigned __int16 *a2, int a3)
{
  return CExtractIcon::IconLocation::Set(this + 4, a2, a3);
}
