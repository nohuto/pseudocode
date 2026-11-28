/*
 * XREFs of ?get_dangerous_writeable_buffer@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAPEAGPEA_K@Z @ 0x18003A558
 * Callers:
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x180036768 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x180036894 (-SetFile@CShellExecute@@AEAAJPEBGH@Z.c)
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18003A4EC (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_dangerous_writeable_buffer(
        const WCHAR **a1,
        _QWORD *a2)
{
  const WCHAR *result; // rax
  __int64 v3; // rcx

  result = *a1;
  if ( *a1 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( result[v3] );
    *a2 = v3 + 1;
  }
  else
  {
    *a2 = 0LL;
    return &pszStart;
  }
  return result;
}
