/*
 * XREFs of ?MonitorAdded@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18015BA20
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004AEEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

__int64 __fastcall CBamThrottleSettings::MonitorAdded(CBamThrottleSettings *this, struct IImmersiveMonitor *a2)
{
  struct IImmersiveMonitor *v3; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v4[5]; // [rsp+38h] [rbp-40h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_180595868 > 5 )
  {
    v3 = a2;
    v4[4] = &v3;
    v6 = 0;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_180595868,
      (unsigned __int8 *)dword_1804C24D0,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  }
  return 0LL;
}
