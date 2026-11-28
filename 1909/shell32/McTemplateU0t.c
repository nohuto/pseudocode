/*
 * XREFs of McTemplateU0t @ 0x1802E7C94
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802D5C10 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180067CDC (McGenEventWrite.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0t(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWrite(a1, &OperationManager_ServiceModeChange_Info, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
