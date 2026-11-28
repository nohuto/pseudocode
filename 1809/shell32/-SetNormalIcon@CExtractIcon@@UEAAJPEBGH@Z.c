/*
 * XREFs of ?SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x1801001C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractIcon::SetNormalIcon(LPWSTR *this, const unsigned __int16 *a2, int a3)
{
  return CExtractIcon::IconLocation::Set(this + 2, a2, a3);
}
