/*
 * XREFs of _std::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_wchar_t______wchar_t_std::regex_traits_wchar_t___::_Compile_::_1_::catch$0 @ 0x180180470
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x180180564 (-_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z.c)
 */

void __fastcall __noreturn std::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_wchar_t______wchar_t_std::regex_traits_wchar_t___::_Compile_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a2 + 64);
  std::_Destroy_node(*(struct std::_Node_base **)(v2 + 64), 0LL);
  *(_QWORD *)(v2 + 64) = 0LL;
  throw;
}
