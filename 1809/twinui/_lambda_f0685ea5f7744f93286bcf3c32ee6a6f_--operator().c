/*
 * XREFs of _lambda_f0685ea5f7744f93286bcf3c32ee6a6f_::operator() @ 0x180221D54
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f0685ea5f7744f93286bcf3c32ee6a6f__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180224F30 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f0685ea5f7744f93286bcf3c32ee6a6f__0__ea_180224F30.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801417C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAVS.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18021D76C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??0ResourceMapperResult@Feedback@Internal@Windows@@QEAA@XZ @ 0x18022873C (--0ResourceMapperResult@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ?AppendResourceMapperResult@StringFeedbackItem@Feedback@Internal@Windows@@QEAAJPEAVResourceMapperResult@234@@Z @ 0x180228DD0 (-AppendResourceMapperResult@StringFeedbackItem@Feedback@Internal@Windows@@QEAAJPEAVResourceMappe.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall lambda_f0685ea5f7744f93286bcf3c32ee6a6f_::operator()(
        Windows::Internal::Feedback::StringFeedbackItem **a1,
        OLECHAR *a2,
        OLECHAR *a3,
        OLECHAR *a4,
        OLECHAR *pbstr)
{
  HSTRING *v9; // rbx
  Windows::Internal::Feedback::ResourceMapperResult *v10; // rax
  UINT v11; // eax
  unsigned __int32 String; // eax
  UINT v13; // eax
  unsigned __int32 v14; // eax
  UINT v15; // eax
  unsigned __int32 v16; // eax
  UINT v17; // eax
  unsigned __int32 v18; // eax
  const char *v20; // [rsp+28h] [rbp-30h]
  const char *v21; // [rsp+28h] [rbp-30h]
  const char *v22; // [rsp+28h] [rbp-30h]
  const char *v23; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  v10 = (Windows::Internal::Feedback::ResourceMapperResult *)operator new(
                                                               0x60uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v10 = (Windows::Internal::Feedback::ResourceMapperResult *)Windows::Internal::Feedback::ResourceMapperResult::ResourceMapperResult(v10);
    v9 = (HSTRING *)v10;
  }
  if ( v9 )
  {
    v11 = SysStringLen(a2);
    String = WindowsCreateString(a2, v11, v9 + 8);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      420LL,
      (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)String,
      (int)"Could not get FilePath from ResourceMapper.",
      v20);
    v13 = SysStringLen(a3);
    v14 = WindowsCreateString(a3, v13, v9 + 9);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      421LL,
      (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)v14,
      (int)"Could not get ResourceURI from ResourceMapper.",
      v21);
    v15 = SysStringLen(a4);
    v16 = WindowsCreateString(a4, v15, v9 + 10);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      422LL,
      (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)v16,
      (int)"Could not get Qualifiers from ResourceMapper.",
      v22);
    v17 = SysStringLen(pbstr);
    v18 = WindowsCreateString(pbstr, v17, v9 + 11);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      423LL,
      (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)v18,
      (int)"Could not get RawString from ResourceMapper.",
      v23);
    LODWORD(v10) = Windows::Internal::Feedback::StringFeedbackItem::AppendResourceMapperResult(
                     *a1,
                     (struct Windows::Internal::Feedback::ResourceMapperResult *)v9);
  }
  return (int)v10;
}
