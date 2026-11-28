/*
 * XREFs of ?_AsBSTR@ResourceMapperResult@Feedback@Internal@Windows@@CAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAPEAG@Z @ 0x180248234
 * Callers:
 *     ?get_FilePath@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x1802482D0 (-get_FilePath@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_Qualifiers@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180248360 (-get_Qualifiers@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_RawString@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x1802483F0 (-get_RawString@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_ResourceURI@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180248480 (-get_ResourceURI@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?BSTRFromHString@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@@Z @ 0x18023998C (-BSTRFromHString@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysF.c)
 */

__int64 __fastcall Windows::Internal::Feedback::ResourceMapperResult::_AsBSTR(
        const wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *string,
        wchar_t **value)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v3; // rax
  const char *v4; // r9
  wchar_t *m_ptr; // rcx
  __int64 v6; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > result; // [rsp+40h] [rbp+8h] BYREF
  wchar_t **v9; // [rsp+48h] [rbp+10h]

  v9 = value;
  try
  {
    v3 = BSTRFromHString(&result, string->m_ptr);
    m_ptr = v3->m_ptr;
    v3->m_ptr = 0LL;
    *value = m_ptr;
    if ( result.m_ptr )
      SysFreeString(result.m_ptr);
    v6 = 0LL;
  }
  catch ( ... )
  {
    *v9 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x6Fu,
                           "shell\\twinui\\stringfeedback\\lib\\resourcemapperresult.cpp",
                           v4);
  }
  return v6;
}
