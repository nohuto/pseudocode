/*
 * XREFs of inflate_blocks_free @ 0x18018C508
 * Callers:
 *     inflateEnd @ 0x180189E70 (inflateEnd.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     inflate_blocks_reset @ 0x18018C658 (inflate_blocks_reset.c)
 */

__int64 __fastcall inflate_blocks_free(__int64 a1, __int64 a2)
{
  inflate_blocks_reset(a1, a2, 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *(_QWORD *)(a1 + 64));
  (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *(_QWORD *)(a1 + 56));
  (*(void (__fastcall **)(_QWORD, __int64))(a2 + 56))(*(_QWORD *)(a2 + 64), a1);
  return 0LL;
}
