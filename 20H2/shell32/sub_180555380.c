/*
 * XREFs of sub_180555380 @ 0x180555380
 * Callers:
 *     <none>
 * Callees:
 *     sub_180555034 @ 0x180555034 (sub_180555034.c)
 *     sub_1805550AC @ 0x1805550AC (sub_1805550AC.c)
 *     sub_1805552B0 @ 0x1805552B0 (sub_1805552B0.c)
 */

__int64 __fastcall sub_180555380(unsigned int (__fastcall **a1)(const WCHAR *), const WCHAR *a2, _DWORD *a3)
{
  unsigned int v6; // r8d
  DWORD v7; // r9d

  if ( (*(_BYTE *)a3 & 0x10) != 0 )
  {
    sub_180555034((__int64)a1, a2, a3);
    v6 = sub_1805552B0(a3) + 1;
  }
  else
  {
    v7 = sub_1805550AC(a1, a2, a3);
    v6 = 0;
  }
  return sub_1805552E0((__int64)a1, (__int64)a2, v6, v7);
}
