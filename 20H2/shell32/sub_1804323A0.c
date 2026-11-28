/*
 * XREFs of sub_1804323A0 @ 0x1804323A0
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180432D40 @ 0x180432D40 (sub_180432D40.c)
 */

__int64 __fastcall sub_1804323A0(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax

  v4 = sub_1800A0920(*(_QWORD *)(a1 + 176), a2);
  sub_180432D40(v4, 0LL);
  if ( (unsigned int)sub_1800AA5A0(*(int **)(a1 + 176), a2) )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 840LL))(*(_QWORD *)(a1 + 880), a2);
  else
    return 2147500037LL;
}
