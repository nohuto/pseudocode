/*
 * XREFs of sub_140019B90 @ 0x140019B90
 * Callers:
 *     sub_140006C80 @ 0x140006C80 (sub_140006C80.c)
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_1400099F0 @ 0x1400099F0 (sub_1400099F0.c)
 *     sub_14000A1D0 @ 0x14000A1D0 (sub_14000A1D0.c)
 *     sub_14000B00C @ 0x14000B00C (sub_14000B00C.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_140013730 @ 0x140013730 (sub_140013730.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_140015EE0 @ 0x140015EE0 (sub_140015EE0.c)
 *     sub_1400160C0 @ 0x1400160C0 (sub_1400160C0.c)
 *     Function @ 0x1400163F0 (Function.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_14001A920 @ 0x14001A920 (sub_14001A920.c)
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_140023840 @ 0x140023840 (sub_140023840.c)
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 *     sub_14005BDC0 @ 0x14005BDC0 (sub_14005BDC0.c)
 *     sub_140062B30 @ 0x140062B30 (sub_140062B30.c)
 *     sub_140067530 @ 0x140067530 (sub_140067530.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_140019B90(PCEVENT_DESCRIPTOR EventDescriptor)
{
  if ( RegHandle )
  {
    if ( EtwEventEnabled(RegHandle, EventDescriptor) )
      EtwEventWrite(RegHandle, EventDescriptor, 0, 0LL);
  }
}
