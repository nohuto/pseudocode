/*
 * XREFs of ??1?$_Tidy_guard@V?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@@std@@QEAA@XZ @ 0x180160DFC
 * Callers:
 *     _std::_Parser_wchar_t_const___wchar_t_std::regex_traits_wchar_t___::_Compile_::_1_::dtor$0 @ 0x1802AC6B3 (_std--_Parser_wchar_t_const___wchar_t_std--regex_traits_wchar_t___--_Compile_--_1_--dtor$0.c)
 * Callees:
 *     ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x18012E1A8 (-_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z.c)
 */

void __fastcall std::_Tidy_guard<std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>>::~_Tidy_guard<std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>>(
        struct std::_Node_base ***a1)
{
  struct std::_Node_base **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    std::_Destroy_node(*v1, 0LL);
    *v1 = 0LL;
  }
}
