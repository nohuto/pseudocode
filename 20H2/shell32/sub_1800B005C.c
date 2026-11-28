/*
 * XREFs of sub_1800B005C @ 0x1800B005C
 * Callers:
 *     sub_180059C50 @ 0x180059C50 (sub_180059C50.c)
 *     sub_18005A518 @ 0x18005A518 (sub_18005A518.c)
 *     sub_18006C36C @ 0x18006C36C (sub_18006C36C.c)
 *     sub_18006C8AC @ 0x18006C8AC (sub_18006C8AC.c)
 *     sub_1800B31D4 @ 0x1800B31D4 (sub_1800B31D4.c)
 *     sub_1800FECD8 @ 0x1800FECD8 (sub_1800FECD8.c)
 *     sub_180106570 @ 0x180106570 (sub_180106570.c)
 *     sub_180247190 @ 0x180247190 (sub_180247190.c)
 *     DialogFunc @ 0x1802BDE90 (DialogFunc.c)
 *     sub_1802C3EA8 @ 0x1802C3EA8 (sub_1802C3EA8.c)
 *     sub_1802D2B44 @ 0x1802D2B44 (sub_1802D2B44.c)
 *     sub_1802D9190 @ 0x1802D9190 (sub_1802D9190.c)
 *     sub_1802E3E40 @ 0x1802E3E40 (sub_1802E3E40.c)
 *     sub_18036AE18 @ 0x18036AE18 (sub_18036AE18.c)
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 *     sub_1804A01A8 @ 0x1804A01A8 (sub_1804A01A8.c)
 *     sub_1804A0354 @ 0x1804A0354 (sub_1804A0354.c)
 *     sub_1804B0C88 @ 0x1804B0C88 (sub_1804B0C88.c)
 *     sub_1804D3090 @ 0x1804D3090 (sub_1804D3090.c)
 *     sub_18056CE34 @ 0x18056CE34 (sub_18056CE34.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall sub_1800B005C(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}
