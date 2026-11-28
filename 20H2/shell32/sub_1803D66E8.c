/*
 * XREFs of sub_1803D66E8 @ 0x1803D66E8
 * Callers:
 *     sub_1803D4BC0 @ 0x1803D4BC0 (sub_1803D4BC0.c)
 *     sub_1803D5A90 @ 0x1803D5A90 (sub_1803D5A90.c)
 *     sub_1803D8850 @ 0x1803D8850 (sub_1803D8850.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D568C @ 0x1803D568C (sub_1803D568C.c)
 */

__int64 __fastcall sub_1803D66E8(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8

  SendMessageW(*(HWND *)(a1 + 288), 0x410u, a2, 0LL);
  if ( sub_1803D568C(a1) >= 0 )
  {
    v4 = 2LL;
    if ( a2 == 2 )
    {
      v4 = 4LL;
    }
    else if ( a2 == 3 )
    {
      v4 = 8LL;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 272) + 80LL))(
      *(_QWORD *)(a1 + 272),
      *(_QWORD *)(*(_QWORD *)(a1 + 256) + 104LL),
      v4);
  }
  return 0LL;
}
