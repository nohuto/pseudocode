/*
 * XREFs of sub_18057E004 @ 0x18057E004
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_18057DFD0 @ 0x18057DFD0 (sub_18057DFD0.c)
 *     sub_18057E464 @ 0x18057E464 (sub_18057E464.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_18041C528 @ 0x18041C528 (sub_18041C528.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18057E004(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)a1[34];
  if ( v2 )
  {
    CoTaskMemFree(v2);
    a1[34] = 0LL;
  }
  a1[35] = 0LL;
  a1[37] = 0LL;
  sub_18001DEC0(a1 + 31);
  sub_18001D3AC(a1 + 30);
  sub_18041C528((__int64)(a1 + 25));
  v3 = (void *)a1[23];
  if ( v3 )
    DeleteObject(v3);
  v4 = (void *)a1[22];
  if ( v4 )
    DeleteObject(v4);
  sub_1800B14A0((__int64)(a1 + 19));
  sub_1800B14A0((__int64)(a1 + 16));
  sub_1800B14A0((__int64)(a1 + 13));
  sub_1800B14A0((__int64)(a1 + 10));
  sub_1800B14A0((__int64)(a1 + 7));
  sub_1800B14A0((__int64)(a1 + 4));
  sub_1800B14A0((__int64)(a1 + 1));
}
