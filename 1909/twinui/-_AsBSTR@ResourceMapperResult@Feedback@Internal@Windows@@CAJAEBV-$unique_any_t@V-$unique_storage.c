/*
 * XREFs of ?_AsBSTR@ResourceMapperResult@Feedback@Internal@Windows@@CAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAPEAG@Z @ 0x180246F64
 * Callers:
 *     ?get_FilePath@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180247000 (-get_FilePath@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_Qualifiers@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180247090 (-get_Qualifiers@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_RawString@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180247120 (-get_RawString@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_ResourceURI@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x1802471B0 (-get_ResourceURI@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?BSTRFromHString@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@@Z @ 0x18023861C (-BSTRFromHString@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysF.c)
 */

__int64 __fastcall Windows::Internal::Feedback::ResourceMapperResult::_AsBSTR(HSTRING *a1, OLECHAR **a2)
{
  OLECHAR **v3; // rax
  const char *v4; // r9
  OLECHAR *v5; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BSTR bstrString; // [rsp+40h] [rbp+8h] BYREF
  OLECHAR **v9; // [rsp+48h] [rbp+10h]

  v9 = a2;
  try
  {
    v3 = BSTRFromHString(&bstrString, *a1);
    v5 = *v3;
    *v3 = 0LL;
    *a2 = v5;
    if ( bstrString )
      SysFreeString(bstrString);
    result = 0LL;
  }
  catch ( ... )
  {
    *v9 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6F,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\resourcemapperresult.cpp",
                           v4);
  }
  return result;
}
