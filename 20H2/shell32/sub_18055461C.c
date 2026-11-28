/*
 * XREFs of sub_18055461C @ 0x18055461C
 * Callers:
 *     sub_180554694 @ 0x180554694 (sub_180554694.c)
 *     sub_180554950 @ 0x180554950 (sub_180554950.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18055461C(__int64 a1, __int64 a2)
{
  int result; // eax

  if ( qword_1806DC098 == a2 && qword_1806DC080 )
  {
    result = PostMessageW(qword_1806DC080, 0x1Fu, 0LL, 0LL);
    dword_1806DC0A0 |= 1u;
    if ( qword_1806DC090 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1806DC090 + 80LL))(
               qword_1806DC090,
               (qword_1806DC088 + 136) & -(__int64)(qword_1806DC088 != 0),
               0LL);
  }
  return result;
}
