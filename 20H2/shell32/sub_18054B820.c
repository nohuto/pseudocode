/*
 * XREFs of sub_18054B820 @ 0x18054B820
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18054FD88 @ 0x18054FD88 (sub_18054FD88.c)
 *     sub_1805663A0 @ 0x1805663A0 (sub_1805663A0.c)
 */

__int64 __fastcall sub_18054B820(__int64 a1)
{
  unsigned int v2; // esi

  *(_DWORD *)(*(_QWORD *)(a1 + 400) + 336LL) &= ~0x1000u;
  IUnknown_QueryServiceExec(
    (*(_QWORD *)(a1 + 400) + 40LL) & -(__int64)(*(_QWORD *)(a1 + 400) != 0LL),
    &qword_18064EED0,
    &stru_1805FAF98,
    9LL,
    0,
    0LL,
    0LL);
  v2 = sub_1805663A0(a1);
  if ( *(_QWORD *)(a1 + 544) )
  {
    sub_18054FD88(a1 - 16);
    sub_1800444F8((__int64 *)(a1 + 544));
  }
  return v2;
}
