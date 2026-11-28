/*
 * XREFs of ?generic_category@std@@YAAEBVerror_category@1@XZ @ 0x180149044
 * Callers:
 *     ?_Throw_Cpp_error@std@@YAXH@Z @ 0x1800AFE60 (-_Throw_Cpp_error@std@@YAXH@Z.c)
 * Callees:
 *     <none>
 */

std::_Generic_error_category *__fastcall std::generic_category()
{
  return &std::_Error_objects<int>::_Generic_object;
}
