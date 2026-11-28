/*
 * XREFs of ?get_Status@CFileUpdateRequest@@UEAAJPEAW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x1802A8F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileUpdateRequest::get_Status(
        CFileUpdateRequest *this,
        enum Windows::Storage::Provider::FileUpdateStatus *a2)
{
  __int64 result; // rax

  *(_DWORD *)a2 = 0;
  result = *((_BYTE *)this + 40) != 0 ? 0x8000000E : 0;
  if ( !*((_BYTE *)this + 40) )
    *(_DWORD *)a2 = *((_DWORD *)this + 26);
  return result;
}
