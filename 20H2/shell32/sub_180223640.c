/*
 * XREFs of sub_180223640 @ 0x180223640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802219E0 @ 0x1802219E0 (sub_1802219E0.c)
 */

char __fastcall sub_180223640(int a1, int a2, bool *a3)
{
  char v6; // bl
  LPVOID Value; // rax

  v6 = 0;
  Value = TlsGetValue(dword_1806D9F00);
  if ( Value )
    return sub_1802219E0((__int64)Value, a1, a2, a3);
  return v6;
}
