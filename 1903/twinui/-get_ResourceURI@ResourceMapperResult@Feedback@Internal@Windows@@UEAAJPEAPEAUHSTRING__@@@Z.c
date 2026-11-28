/*
 * XREFs of ?get_ResourceURI@ResourceMapperResult@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802484C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::ResourceMapperResult::get_ResourceURI(
        Windows::Internal::Feedback::ResourceMapperResult *this,
        HSTRING__ **value)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WindowsDuplicateString(this->m_resourceUri.m_ptr, value);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2Fu,
      "shell\\twinui\\stringfeedback\\lib\\resourcemapperresult.cpp",
      v2);
  return v3;
}
