/*
 * XREFs of sub_1800BB90C @ 0x1800BB90C
 * Callers:
 *     sub_1800220AC @ 0x1800220AC (sub_1800220AC.c)
 *     sub_18003A874 @ 0x18003A874 (sub_18003A874.c)
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 *     sub_18004011C @ 0x18004011C (sub_18004011C.c)
 *     sub_18005A518 @ 0x18005A518 (sub_18005A518.c)
 *     sub_180060614 @ 0x180060614 (sub_180060614.c)
 *     sub_180060730 @ 0x180060730 (sub_180060730.c)
 *     sub_180060B60 @ 0x180060B60 (sub_180060B60.c)
 *     sub_180060C10 @ 0x180060C10 (sub_180060C10.c)
 *     sub_180061B54 @ 0x180061B54 (sub_180061B54.c)
 *     sub_180064D70 @ 0x180064D70 (sub_180064D70.c)
 *     sub_180064EB4 @ 0x180064EB4 (sub_180064EB4.c)
 *     sub_18006C36C @ 0x18006C36C (sub_18006C36C.c)
 *     sub_18006C8AC @ 0x18006C8AC (sub_18006C8AC.c)
 *     sub_1800AFF54 @ 0x1800AFF54 (sub_1800AFF54.c)
 *     sub_1800B31D4 @ 0x1800B31D4 (sub_1800B31D4.c)
 *     sub_1800CE388 @ 0x1800CE388 (sub_1800CE388.c)
 *     sub_1800F09F0 @ 0x1800F09F0 (sub_1800F09F0.c)
 *     sub_1800F0D20 @ 0x1800F0D20 (sub_1800F0D20.c)
 *     sub_1800F1410 @ 0x1800F1410 (sub_1800F1410.c)
 *     sub_1800F15C0 @ 0x1800F15C0 (sub_1800F15C0.c)
 *     sub_1800FECD8 @ 0x1800FECD8 (sub_1800FECD8.c)
 *     sub_180106570 @ 0x180106570 (sub_180106570.c)
 *     sub_1801BA6F8 @ 0x1801BA6F8 (sub_1801BA6F8.c)
 *     sub_1801C325C @ 0x1801C325C (sub_1801C325C.c)
 *     sub_1801C3284 @ 0x1801C3284 (sub_1801C3284.c)
 *     sub_1801C3374 @ 0x1801C3374 (sub_1801C3374.c)
 *     sub_1801C3BC0 @ 0x1801C3BC0 (sub_1801C3BC0.c)
 *     sub_1801C3E84 @ 0x1801C3E84 (sub_1801C3E84.c)
 *     sub_1801E37A8 @ 0x1801E37A8 (sub_1801E37A8.c)
 *     sub_1801E3AAC @ 0x1801E3AAC (sub_1801E3AAC.c)
 *     sub_180230A50 @ 0x180230A50 (sub_180230A50.c)
 *     sub_180247190 @ 0x180247190 (sub_180247190.c)
 *     DialogFunc @ 0x1802BDE90 (DialogFunc.c)
 *     sub_1802C3EA8 @ 0x1802C3EA8 (sub_1802C3EA8.c)
 *     sub_1802D2B44 @ 0x1802D2B44 (sub_1802D2B44.c)
 *     sub_1802D9190 @ 0x1802D9190 (sub_1802D9190.c)
 *     sub_1802E3E40 @ 0x1802E3E40 (sub_1802E3E40.c)
 *     sub_18036AE18 @ 0x18036AE18 (sub_18036AE18.c)
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 *     sub_1804A14B4 @ 0x1804A14B4 (sub_1804A14B4.c)
 *     sub_1804B0C88 @ 0x1804B0C88 (sub_1804B0C88.c)
 *     sub_1804D3090 @ 0x1804D3090 (sub_1804D3090.c)
 *     sub_18056CE34 @ 0x18056CE34 (sub_18056CE34.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1800BB90C(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a1);
}
