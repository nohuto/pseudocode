/*
 * XREFs of sub_1800C4DBC @ 0x1800C4DBC
 * Callers:
 *     sub_1800750D4 @ 0x1800750D4 (sub_1800750D4.c)
 *     sub_1800C4D68 @ 0x1800C4D68 (sub_1800C4D68.c)
 *     sub_1801E681C @ 0x1801E681C (sub_1801E681C.c)
 *     sub_1801E6984 @ 0x1801E6984 (sub_1801E6984.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C4DBC(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    sub_180071A98((__int64 *)(a1 + 40));
  }
  result = sub_1800DE7B0(a1 + 240);
  *(_DWORD *)(a1 + 248) = -1;
  return result;
}
