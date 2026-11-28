/*
 * XREFs of ?get_ContentId@CFileUpdateRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802FE8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileUpdateRequest::get_ContentId(HSTRING *this, HSTRING *a2)
{
  *a2 = 0LL;
  if ( *((_BYTE *)this + 40) )
    return -2147483634;
  else
    return WindowsDuplicateString(this[14], a2);
}
