/*
 * XREFs of sub_140055CC4 @ 0x140055CC4
 * Callers:
 *     sub_140006C80 @ 0x140006C80 (sub_140006C80.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     Callback @ 0x140008FC0 (Callback.c)
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_14000A1D0 @ 0x14000A1D0 (sub_14000A1D0.c)
 *     sub_14000B460 @ 0x14000B460 (sub_14000B460.c)
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 *     sub_140010FA0 @ 0x140010FA0 (sub_140010FA0.c)
 *     sub_140011B40 @ 0x140011B40 (sub_140011B40.c)
 *     sub_140012260 @ 0x140012260 (sub_140012260.c)
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140014494 @ 0x140014494 (sub_140014494.c)
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140020290 @ 0x140020290 (sub_140020290.c)
 *     sub_140026AC0 @ 0x140026AC0 (sub_140026AC0.c)
 *     sub_140026DC0 @ 0x140026DC0 (sub_140026DC0.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_14002F6B8 @ 0x14002F6B8 (sub_14002F6B8.c)
 *     sub_140031654 @ 0x140031654 (sub_140031654.c)
 *     sub_1400321B4 @ 0x1400321B4 (sub_1400321B4.c)
 *     sub_1400533E8 @ 0x1400533E8 (sub_1400533E8.c)
 *     sub_140057514 @ 0x140057514 (sub_140057514.c)
 *     sub_140059120 @ 0x140059120 (sub_140059120.c)
 *     sub_140060690 @ 0x140060690 (sub_140060690.c)
 *     sub_1400619C0 @ 0x1400619C0 (sub_1400619C0.c)
 *     sub_140062B30 @ 0x140062B30 (sub_140062B30.c)
 *     sub_14006B19C @ 0x14006B19C (sub_14006B19C.c)
 *     sub_14006D308 @ 0x14006D308 (sub_14006D308.c)
 *     sub_14006D630 @ 0x14006D630 (sub_14006D630.c)
 *     sub_14006E6B0 @ 0x14006E6B0 (sub_14006E6B0.c)
 *     sub_1400715C8 @ 0x1400715C8 (sub_1400715C8.c)
 *     sub_1400726E0 @ 0x1400726E0 (sub_1400726E0.c)
 *     sub_140074B94 @ 0x140074B94 (sub_140074B94.c)
 *     sub_140079C20 @ 0x140079C20 (sub_140079C20.c)
 *     sub_14007E8F4 @ 0x14007E8F4 (sub_14007E8F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140055CC4(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
