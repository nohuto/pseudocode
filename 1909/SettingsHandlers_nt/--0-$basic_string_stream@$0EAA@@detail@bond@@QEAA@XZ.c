/*
 * XREFs of ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x1800D4CC4
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800D6200 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1800D7138 (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x1800D7DA0 (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAA.c)
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x1800D86D0 (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(_QWORD *a1)
{
  _QWORD *v2; // rbx
  char v4; // [rsp+48h] [rbp+10h] BYREF

  a1[130] = 1040LL;
  v2 = a1 + 131;
  a1[131] = 0LL;
  a1[132] = 0LL;
  a1[133] = 0LL;
  a1[134] = 0LL;
  a1[135] = 0LL;
  a1[136] = a1;
  if ( a1[133] - a1[131] < 0x400uLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(a1 + 131);
  v4 = 0;
  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(v2, &v4);
  return a1;
}
