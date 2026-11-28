/*
 * XREFs of ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18008EC7C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18008EA1C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?TryValidateUNC@CShellExecute@@AEAA?AW4TRYRESULT@@PEAGH@Z @ 0x18008DD7C (-TryValidateUNC@CShellExecute@@AEAA-AW4TRYRESULT@@PEAGH@Z.c)
 *     ?get_dangerous_writeable_buffer@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAPEAGPEA_K@Z @ 0x18008ECE8 (-get_dangerous_writeable_buffer@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800E9A90 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 */

__int64 __fastcall CShellExecute::ValidateAndResolveFileIfNeeded(__int64 a1)
{
  _QWORD *v1; // rdi
  WCHAR *dangerous_writeable_buffer; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 248);
  dangerous_writeable_buffer = (WCHAR *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_dangerous_writeable_buffer(
                                          a1 + 248,
                                          &v5);
  if ( v5 )
    result = CShellExecute::TryValidateUNC(a1, dangerous_writeable_buffer);
  else
    result = 2LL;
  if ( (int)result >= 1 && !*(_QWORD *)(a1 + 80) )
  {
    if ( *v1 )
    {
      return CShellExecute::QualifyFileIfNeeded(a1);
    }
    else
    {
      *(_DWORD *)(a1 + 168) = 87;
      result = 0LL;
      *(_DWORD *)(a1 + 208) = 1;
    }
  }
  return result;
}
