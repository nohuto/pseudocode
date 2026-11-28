/*
 * XREFs of ?content@?$basic_string_stream@$0EAA@@detail@bond@@QEBAPEBDXZ @ 0x180051E54
 * Callers:
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18004E194 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18004E200 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::detail::basic_string_stream<1024>::content(__int64 a1)
{
  return *(_QWORD *)(a1 + 1048);
}
