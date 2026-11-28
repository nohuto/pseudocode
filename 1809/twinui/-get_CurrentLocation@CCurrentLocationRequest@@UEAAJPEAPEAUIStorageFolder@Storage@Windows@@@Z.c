/*
 * XREFs of ?get_CurrentLocation@CCurrentLocationRequest@@UEAAJPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180309A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CCurrentLocationRequest::get_CurrentLocation(
        CCurrentLocationRequest *this,
        struct Windows::Storage::IStorageFolder **a2)
{
  __int64 result; // rax
  struct Windows::Storage::IStorageFolder **v4; // rbx

  *a2 = 0LL;
  result = *((_BYTE *)this + 32) != 0 ? 0x8000000E : 0;
  if ( !*((_BYTE *)this + 32) )
  {
    v4 = (struct Windows::Storage::IStorageFolder **)((char *)this + 80);
    if ( *((_QWORD *)this + 10) )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 10);
      *a2 = *v4;
      return 0LL;
    }
  }
  return result;
}
