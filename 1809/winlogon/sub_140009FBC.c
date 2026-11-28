/*
 * XREFs of sub_140009FBC @ 0x140009FBC
 * Callers:
 *     sub_140009944 @ 0x140009944 (sub_140009944.c)
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 *     sub_140064A28 @ 0x140064A28 (sub_140064A28.c)
 *     sub_14007AA74 @ 0x14007AA74 (sub_14007AA74.c)
 * Callees:
 *     sub_14002F1E8 @ 0x14002F1E8 (sub_14002F1E8.c)
 */

__int64 __fastcall sub_140009FBC(__int64 *a1, void *a2)
{
  __int64 v3; // rax

  a1[1] = (__int64)a2;
  *((_BYTE *)a1 + 16) = 1;
  sub_14002F1E8(a2);
  v3 = *a1;
  *((_DWORD *)a1 + 5) = 1;
  return (*(__int64 (__fastcall **)(__int64 *))(v3 + 8))(a1);
}
