/*
 * XREFs of ?get_ResourceURI@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x1802471B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AsBSTR@ResourceMapperResult@Feedback@Internal@Windows@@CAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAPEAG@Z @ 0x180246F64 (-_AsBSTR@ResourceMapperResult@Feedback@Internal@Windows@@CAJAEBV-$unique_any_t@V-$unique_storage.c)
 */

__int64 __fastcall Windows::Internal::Feedback::ResourceMapperResult::get_ResourceURI(HSTRING *this, OLECHAR **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Windows::Internal::Feedback::ResourceMapperResult::_AsBSTR(this + 8, a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\resourcemapperresult.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
