/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699623BF
 * Callers:
 *     _lambda_9d6646452ce1d9d3a90658ac20814ef8_::operator() @ 0x69987AA9 (_lambda_9d6646452ce1d9d3a90658ac20814ef8_--operator().c)
 *     ?IsRemovableDevicePathHelper@@YGJPBG@Z @ 0x69987DAF (-IsRemovableDevicePathHelper@@YGJPBG@Z.c)
 *     _lambda_c879580ab729df68bce725de98189578_::operator() @ 0x69990A49 (_lambda_c879580ab729df68bce725de98189578_--operator().c)
 *     ?GetBusType@CMtPtLocal@@AAEJPAW4_STORAGE_BUS_TYPE@@@Z @ 0x69B56498 (-GetBusType@CMtPtLocal@@AAEJPAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?CreateFileWithSize@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@KK_K0PAPAX@Z @ 0x69C12D50 (-CreateFileWithSize@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@KK_K0PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>(
        int *this)
{
  int result; // eax
  BOOL (__stdcall *v2)(HANDLE); // [esp+4h] [ebp-18h] BYREF
  int v3; // [esp+8h] [ebp-14h] BYREF

  result = *this;
  if ( *this != -1 )
  {
    if ( result )
    {
      v3 = *this;
      v2 = CloseHandle;
      return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
    }
  }
  return result;
}
