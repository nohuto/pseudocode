/*
 * XREFs of ?GetName@CSyncStatusProviderInfo@@UEAAJPEAPEAG@Z @ 0x180541910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSyncStatusProviderInfo::GetName(const WCHAR *this, unsigned __int16 **a2)
{
  return SHStrDupW(this + 36, a2);
}
