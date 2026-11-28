/*
 * XREFs of sub_1803E9A10 @ 0x1803E9A10
 * Callers:
 *     sub_1803EA300 @ 0x1803EA300 (sub_1803EA300.c)
 *     sub_1803EA640 @ 0x1803EA640 (sub_1803EA640.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 */

__int64 __fastcall sub_1803E9A10(__int64 a1, int *a2)
{
  int v3; // edi
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 40) + 24LL))(*(_QWORD *)(a1 + 40), &v5);
  if ( v3 >= 0 )
    *a2 = v5 >> 1;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xCu, (__int64)&unk_18063B9E0, *a2);
  return (unsigned int)v3;
}
