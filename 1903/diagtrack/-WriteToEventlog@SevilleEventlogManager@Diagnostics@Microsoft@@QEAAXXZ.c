/*
 * XREFs of ?WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802254E4
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B6420 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0zqqx @ 0x180225648 (McTemplateU0zqqx.c)
 *     McTemplateU0zqqxqqq @ 0x18022570C (McTemplateU0zqqxqqq.c)
 *     McTemplateU0zqqxqqtqq @ 0x1802257FC (McTemplateU0zqqxqqtqq.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  int v2; // ecx
  int v3; // edx
  __int64 dwHighDateTime; // rcx
  __int64 dwLowDateTime; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  v3 = *((_DWORD *)this + 5);
  if ( v2 )
  {
    if ( v3 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
        McTemplateU0zqqxqqq(
          v2,
          v3,
          *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18038139E],
          *(_DWORD *)this,
          *((_DWORD *)this + 1),
          *((_QWORD *)this + 1),
          v2,
          v3,
          *((_DWORD *)this + 6));
    }
    else if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
    {
      McTemplateU0zqqx(
        v2,
        0,
        *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18038139E],
        *(_DWORD *)this,
        *((_DWORD *)this + 1),
        *((_QWORD *)this + 1));
    }
  }
  else
  {
    if ( !v3 )
      return;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 8) != 0 )
      McTemplateU0zqqxqqtqq(
        *((unsigned __int8 *)this + 28),
        v3,
        *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18038139E],
        *(_DWORD *)this,
        *((_DWORD *)this + 1),
        *((_QWORD *)this + 1),
        v3,
        *((_DWORD *)this + 6),
        *((_BYTE *)this + 28),
        *((_DWORD *)this + 8),
        *((_DWORD *)this + 9));
  }
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_QWORD *)this + 1) = dwLowDateTime | (dwHighDateTime << 32);
}
