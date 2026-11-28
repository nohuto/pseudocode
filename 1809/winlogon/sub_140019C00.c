/*
 * XREFs of sub_140019C00 @ 0x140019C00
 * Callers:
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140014670 @ 0x140014670 (sub_140014670.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_14005D110 @ 0x14005D110 (sub_14005D110.c)
 *     sub_140063930 @ 0x140063930 (sub_140063930.c)
 *     sub_140071B9C @ 0x140071B9C (sub_140071B9C.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

void __fastcall sub_140019C00(PCEVENT_DESCRIPTOR EventDescriptor, int a2)
{
  int *v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+2Ch] [rbp-1Ch]
  int v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  if ( RegHandle )
  {
    if ( EtwEventEnabled(RegHandle, EventDescriptor) )
    {
      v5 = 0;
      v3 = &v6;
      v4 = 4;
      EtwEventWrite(RegHandle, EventDescriptor, 1u, (PEVENT_DATA_DESCRIPTOR)&v3);
    }
  }
}
