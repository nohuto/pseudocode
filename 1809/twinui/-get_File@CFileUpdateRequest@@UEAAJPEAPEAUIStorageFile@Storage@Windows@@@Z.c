/*
 * XREFs of ?get_File@CFileUpdateRequest@@UEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180310510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileUpdateRequest::get_File(CFileUpdateRequest *this, struct Windows::Storage::IStorageFile **a2)
{
  __int64 result; // rax
  struct Windows::Storage::IStorageFile **v4; // rbx

  *a2 = 0LL;
  result = *((_BYTE *)this + 40) != 0 ? 0x8000000E : 0;
  if ( !*((_BYTE *)this + 40) )
  {
    v4 = (struct Windows::Storage::IStorageFile **)((char *)this + 80);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 10);
    *a2 = *v4;
    return 0LL;
  }
  return result;
}
