/*
 * XREFs of ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18025B37C
 * Callers:
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x18025B310 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18025C9E0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18025FB94 (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x1802648CC (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$.c)
 */

__int64 __fastcall bond::detail::basic_string_stream<1024>::operator<<(__int64 a1, char *a2)
{
  char *v3; // rdi
  char i; // cl
  __int64 v5; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  for ( i = *a2; i; i = *v3 )
  {
    v5 = *(_QWORD *)(a1 + 1056);
    v7 = 0;
    *(_BYTE *)(v5 - 1) = i;
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(a1 + 1048, &v7);
    ++v3;
  }
  return a1;
}
