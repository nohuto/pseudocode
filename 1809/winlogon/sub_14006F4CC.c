/*
 * XREFs of sub_14006F4CC @ 0x14006F4CC
 * Callers:
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

void __fastcall sub_14006F4CC(__int64 a1, __int64 a2, GUID *a3, int a4, char a5, char a6, char a7)
{
  GUID v8; // xmm0
  GUID ActivityId; // [rsp+20h] [rbp-60h] BYREF
  int *v10; // [rsp+30h] [rbp-50h] BYREF
  int v11; // [rsp+38h] [rbp-48h]
  int v12; // [rsp+3Ch] [rbp-44h]
  char *v13; // [rsp+40h] [rbp-40h]
  int v14; // [rsp+48h] [rbp-38h]
  int v15; // [rsp+4Ch] [rbp-34h]
  char *v16; // [rsp+50h] [rbp-30h]
  int v17; // [rsp+58h] [rbp-28h]
  int v18; // [rsp+5Ch] [rbp-24h]
  char *v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+68h] [rbp-18h]
  int v21; // [rsp+6Ch] [rbp-14h]
  int v22; // [rsp+A8h] [rbp+28h] BYREF

  v22 = a4;
  if ( RegHandle )
  {
    if ( EtwEventEnabled(RegHandle, &stru_140091268) )
    {
      v8 = *a3;
      v12 = 0;
      v15 = 0;
      v18 = 0;
      v21 = 0;
      v10 = &v22;
      v13 = &a5;
      v16 = &a6;
      v11 = 4;
      v19 = &a7;
      v14 = 4;
      v17 = 4;
      v20 = 4;
      ActivityId = v8;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteEndScenario(RegHandle, &stru_140091268, 4u, (PEVENT_DATA_DESCRIPTOR)&v10);
    }
  }
}
