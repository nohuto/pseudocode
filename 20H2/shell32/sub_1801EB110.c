/*
 * XREFs of sub_1801EB110 @ 0x1801EB110
 * Callers:
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1801EB110(__int64 a1, unsigned int a2)
{
  unsigned int v4; // eax

  if ( a1 )
  {
    v4 = sub_18006C028(a1);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, a2, a2 ^ v4);
  }
}
