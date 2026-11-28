/*
 * XREFs of ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x180050D74
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18004CF30 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x180051380 (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall bond::detail::basic_string_stream<1024>::operator<<(__int64 a1, int a2)
{
  char v3; // al
  char *v4; // rdi
  __int64 v5; // rcx
  _BYTE v7[16]; // [rsp+20h] [rbp-128h] BYREF
  char Buffer[256]; // [rsp+30h] [rbp-118h] BYREF

  Buffer[0] = 0;
  sprintf(Buffer, "%u", a2);
  v3 = Buffer[0];
  v4 = Buffer;
  while ( v3 )
  {
    v5 = *(_QWORD *)(a1 + 1056);
    v7[0] = 0;
    *(_BYTE *)(v5 - 1) = v3;
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(a1 + 1048, v7);
    v3 = *++v4;
  }
  return a1;
}
