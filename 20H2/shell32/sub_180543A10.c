/*
 * XREFs of sub_180543A10 @ 0x180543A10
 * Callers:
 *     sub_18013A550 @ 0x18013A550 (sub_18013A550.c)
 *     sub_18013A560 @ 0x18013A560 (sub_18013A560.c)
 *     sub_18013A570 @ 0x18013A570 (sub_18013A570.c)
 *     sub_18013A580 @ 0x18013A580 (sub_18013A580.c)
 *     sub_18013A590 @ 0x18013A590 (sub_18013A590.c)
 *     sub_180535E20 @ 0x180535E20 (sub_180535E20.c)
 *     sub_180552630 @ 0x180552630 (sub_180552630.c)
 *     sub_180554438 @ 0x180554438 (sub_180554438.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180543A10(_DWORD *a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = a1[14]-- == 1;
  result = (unsigned int)a1[14];
  if ( v1 )
  {
    (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 64LL))(a1, 0LL);
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
