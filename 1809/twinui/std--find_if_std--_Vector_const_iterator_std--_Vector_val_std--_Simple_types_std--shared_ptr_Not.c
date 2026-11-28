/*
 * XREFs of std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___ @ 0x1802BF5AC
 * Callers:
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802C38F0 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 * Callees:
 *     _anonymous_namespace_::MatchesWindow @ 0x1802C3E48 (_anonymous_namespace_--MatchesWindow.c)
 */

__int64 **__fastcall std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *i; // rsi
  __int64 v8; // rax
  int v9; // eax
  char v10; // dl
  __int64 **result; // rax
  char v12; // [rsp+30h] [rbp+8h] BYREF

  for ( i = a2; i != a3; i += 2 )
  {
    v8 = *i;
    v12 = 0;
    v9 = anonymous_namespace_::MatchesWindow(*(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 32), a4, &v12);
    v10 = 0;
    if ( !v9 )
      v10 = v12;
    if ( v10 )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
