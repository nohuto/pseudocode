/*
 * XREFs of sub_14006EC78 @ 0x14006EC78
 * Callers:
 *     sub_140014670 @ 0x140014670 (sub_140014670.c)
 *     sub_14006D308 @ 0x14006D308 (sub_14006D308.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

void __fastcall sub_14006EC78(PCEVENT_DESCRIPTOR EventDescriptor, int a2, int a3)
{
  int *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  int v6; // [rsp+2Ch] [rbp-2Ch]
  int *v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+3Ch] [rbp-1Ch]
  int v10; // [rsp+68h] [rbp+10h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  v10 = a2;
  if ( RegHandle )
  {
    if ( EtwEventEnabled(RegHandle, EventDescriptor) )
    {
      v6 = 0;
      v9 = 0;
      v4 = &v10;
      v5 = 4;
      v8 = 4;
      v7 = &v11;
      EtwEventWrite(RegHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)&v4);
    }
  }
}
