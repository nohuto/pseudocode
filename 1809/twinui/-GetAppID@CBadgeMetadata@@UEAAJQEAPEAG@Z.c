/*
 * XREFs of ?GetAppID@CBadgeMetadata@@UEAAJQEAPEAG@Z @ 0x18028A890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBadgeMetadata::GetAppID(LPCWSTR *this, LPWSTR *a2)
{
  return SHStrDupW(this[2], a2);
}
