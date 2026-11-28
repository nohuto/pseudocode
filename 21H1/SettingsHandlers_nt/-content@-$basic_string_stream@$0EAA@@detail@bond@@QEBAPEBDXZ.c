/*
 * XREFs of ?content@?$basic_string_stream@$0EAA@@detail@bond@@QEBAPEBDXZ @ 0x18004FB94
 * Callers:
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18004BED4 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18004BF40 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::detail::basic_string_stream<1024>::content(__int64 a1)
{
  return *(_QWORD *)(a1 + 1048);
}
