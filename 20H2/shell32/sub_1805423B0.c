/*
 * XREFs of sub_1805423B0 @ 0x1805423B0
 * Callers:
 *     sub_18053FA60 @ 0x18053FA60 (sub_18053FA60.c)
 *     sub_1805424E0 @ 0x1805424E0 (sub_1805424E0.c)
 *     sub_1805425B4 @ 0x1805425B4 (sub_1805425B4.c)
 *     sub_18054F4A4 @ 0x18054F4A4 (sub_18054F4A4.c)
 *     sub_1805516E0 @ 0x1805516E0 (sub_1805516E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall sub_1805423B0(__int64 a1)
{
  LRESULT result; // rax
  LRESULT v3; // rax

  if ( *(_QWORD *)(a1 + 240) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 392LL))(a1);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 384LL))(a1, a1 + 344, a1 + 348);
    SendMessageW(
      *(HWND *)(a1 + 240),
      0x43Bu,
      0LL,
      *(unsigned __int16 *)(a1 + 344) | (*(unsigned __int16 *)(a1 + 348) << 16));
    result = SendMessageW(*(HWND *)(a1 + 240), 0x421u, 0LL, 0LL);
    if ( *(_QWORD *)(a1 + 232) )
    {
      v3 = SendMessageW(*(HWND *)(a1 + 240), 0x43Au, 0LL, 0LL);
      SendMessageW(*(HWND *)(a1 + 232), 0x140Du, 0x32uLL, (WORD1(v3) << 16) | 1);
      return SendMessageW(*(HWND *)(a1 + 232), 0xC8u, 0LL, 0LL);
    }
  }
  return result;
}
