/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A8E10
 * Callers:
 *     _lambda_49b72486891a7c495fcc37fd7753909e_::operator() @ 0x18011DCCC (_lambda_49b72486891a7c495fcc37fd7753909e_--operator().c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x18011E044 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     _IsRemovableDevicePathHelper_::_1_::dtor$0 @ 0x18011E2FC (_IsRemovableDevicePathHelper_--_1_--dtor$0.c)
 *     _lambda_dff1e4f21de69a328c1312141931a9b9_::operator() @ 0x180120028 (_lambda_dff1e4f21de69a328c1312141931a9b9_--operator().c)
 *     __lambda_dff1e4f21de69a328c1312141931a9b9_::operator()_::_1_::dtor$1 @ 0x18012025A (__lambda_dff1e4f21de69a328c1312141931a9b9_--operator()_--_1_--dtor$1.c)
 *     _CMtPtLocal::GetBusType_::_1_::dtor$0 @ 0x18035086E (_CMtPtLocal--GetBusType_--_1_--dtor$0.c)
 *     _CreateFileWithSize_::_1_::dtor$0 @ 0x180441000 (_CreateFileWithSize_--_1_--dtor$0.c)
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
