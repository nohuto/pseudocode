/*
 * XREFs of sub_14007379C @ 0x14007379C
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_1400719E8 @ 0x1400719E8 (sub_1400719E8.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 */

__int64 __fastcall sub_14007379C(unsigned __int16 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // edi
  const char *v7; // rbx
  LPVOID v9; // [rsp+20h] [rbp-18h] BYREF
  const char *v10; // [rsp+28h] [rbp-10h] BYREF

  v6 = 14;
  v9 = sub_14001A220(a2, a5);
  if ( v9 )
  {
    v10 = (const char *)sub_14001A220(a1, a5);
    v7 = v10;
    v6 = sub_1400736E4(v10, (__int64)v9);
    sub_140009138(&v9);
    if ( v7 )
      sub_140009138((LPVOID *)&v10);
  }
  return v6;
}
