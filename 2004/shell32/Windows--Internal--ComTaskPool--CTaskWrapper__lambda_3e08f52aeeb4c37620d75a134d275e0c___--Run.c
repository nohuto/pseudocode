/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e08f52aeeb4c37620d75a134d275e0c___::Run @ 0x180229A20
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z @ 0x180229660 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e08f52aeeb4c37620d75a134d275e0c___::Run(
        __int64 a1)
{
  void **v1; // rbx
  HSTRING *v3; // rdi
  __int64 result; // rax

  v1 = *(void ***)(a1 + 32);
  v3 = *(HSTRING **)(a1 + 24);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    v1,
    0LL);
  result = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForLaunch(v3, (char **)v1);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
