/*
 * XREFs of ?get_TargetFile@CTargetFileRequest@@UEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x18030D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CTargetFileRequest::get_TargetFile(
        CTargetFileRequest *this,
        struct Windows::Storage::IStorageFile **a2)
{
  __int64 result; // rax
  struct Windows::Storage::IStorageFile **v4; // rbx

  *a2 = 0LL;
  result = *((_BYTE *)this + 32) != 0 ? 0x8000000E : 0;
  if ( !*((_BYTE *)this + 32) )
  {
    v4 = (struct Windows::Storage::IStorageFile **)((char *)this + 392);
    if ( *((_QWORD *)this + 49) )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 49);
      *a2 = *v4;
      return 0LL;
    }
  }
  return result;
}
