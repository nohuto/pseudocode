/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801E7F74
 * Callers:
 *     _lambda_9656629c71b04110cfd70d7b527f193e_::operator() @ 0x18011A100 (_lambda_9656629c71b04110cfd70d7b527f193e_--operator().c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x18011A4C0 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ?IsHotPluggable@@YA_NPEBG@Z @ 0x18011DDA4 (-IsHotPluggable@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
