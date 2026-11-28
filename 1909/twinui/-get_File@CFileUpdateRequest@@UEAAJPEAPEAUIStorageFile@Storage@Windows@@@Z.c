/*
 * XREFs of ?get_File@CFileUpdateRequest@@UEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x18032F810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileUpdateRequest::get_File(CFileUpdateRequest *this, struct Windows::Storage::IStorageFile **a2)
{
  unsigned int v2; // edi
  struct Windows::Storage::IStorageFile **v4; // rbx

  v2 = 0;
  *a2 = 0LL;
  if ( *((_BYTE *)this + 40) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    v4 = (struct Windows::Storage::IStorageFile **)((char *)this + 80);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 10);
    *a2 = *v4;
  }
  return v2;
}
