/*
 * XREFs of sub_1801DBA58 @ 0x1801DBA58
 * Callers:
 *     sub_1801DBB10 @ 0x1801DBB10 (sub_1801DBB10.c)
 *     sub_1801E2704 @ 0x1801E2704 (sub_1801E2704.c)
 *     sub_180357980 @ 0x180357980 (sub_180357980.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_1801DBA58(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001D3AC(a2);
  return v4(v2, &stru_1805F6CF0, a2);
}
