/*
 * XREFs of ??$_Allocate@D@std@@YAPEAD_KPEAD@Z @ 0x180148E28
 * Callers:
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Copy_::_1_::catch$1 @ 0x1800DD6A0 (_std--basic_string_char_std--char_traits_char__std--allocator_char___--_Copy_--_1_--catch$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

char *__fastcall std::_Allocate<char>(size_t _Count, char *__formal)
{
  char *result; // rax

  result = 0LL;
  if ( _Count )
  {
    result = (char *)operator new(_Count);
    if ( !result )
      std::_Xbad_alloc();
  }
  return result;
}
