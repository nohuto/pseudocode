/*
 * XREFs of ?IsTypeSupported@CCommonPlaceFolder@@UEAAJPEBG@Z @ 0x180266B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::IsTypeSupported(CCommonPlaceFolder *this, const unsigned __int16 *a2)
{
  return StrCmpICW(a2, L".lnk") != 0 ? 0x80004005 : 0;
}
