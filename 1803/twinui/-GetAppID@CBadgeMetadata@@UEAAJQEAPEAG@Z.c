/*
 * XREFs of ?GetAppID@CBadgeMetadata@@UEAAJQEAPEAG@Z @ 0x18021B6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBadgeMetadata::GetAppID(LPCWSTR *this, LPWSTR *a2)
{
  return SHStrDupW(this[2], a2);
}
