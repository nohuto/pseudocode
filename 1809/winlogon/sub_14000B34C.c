/*
 * XREFs of sub_14000B34C @ 0x14000B34C
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_140033430 @ 0x140033430 (sub_140033430.c)
 * Callees:
 *     sub_14000B3D0 @ 0x14000B3D0 (sub_14000B3D0.c)
 *     sub_14000B430 @ 0x14000B430 (sub_14000B430.c)
 */

void __fastcall sub_14000B34C(unsigned int a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned __int8)sub_14000B430() && (!a1 || !byte_1400AA178) )
  {
    v2[0] = 1LL;
    v2[1] = a1;
    sub_14000B3D0(v2);
    if ( !a1 )
      DeleteCriticalSection(&stru_1400AA620);
  }
}
