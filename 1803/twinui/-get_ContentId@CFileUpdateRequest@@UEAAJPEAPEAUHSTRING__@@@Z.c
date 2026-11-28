/*
 * XREFs of ?get_ContentId@CFileUpdateRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802A8EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileUpdateRequest::get_ContentId(CFileUpdateRequest *this, HSTRING *a2)
{
  HRESULT result; // eax

  *a2 = 0LL;
  result = *((_BYTE *)this + 40) != 0 ? 0x8000000E : 0;
  if ( !*((_BYTE *)this + 40) )
    return WindowsDuplicateString(*((HSTRING *)this + 14), a2);
  return result;
}
