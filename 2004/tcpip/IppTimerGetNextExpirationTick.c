/*
 * XREFs of IppTimerGetNextExpirationTick @ 0x1C0031DC0
 * Callers:
 *     IppTimeout @ 0x1C0031150 (IppTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C0032228 (RtlUpdateNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x1C003243C (IppCompartmentSetGetNextExpirationTick.c)
 *     IppPhysicalInterfaceRequestSetGetNextExpirationTick @ 0x1C003284C (IppPhysicalInterfaceRequestSetGetNextExpirationTick.c)
 *     IppEchoRequestSetGetNextExpirationTick @ 0x1C00328E4 (IppEchoRequestSetGetNextExpirationTick.c)
 *     IppReassemblyGetNextExpirationTick @ 0x1C0032968 (IppReassemblyGetNextExpirationTick.c)
 */

__int64 __fastcall IppTimerGetNextExpirationTick(unsigned int a1, char a2)
{
  unsigned int v3; // edi
  unsigned int NextExpirationTick; // eax
  unsigned int v6; // eax
  int v7; // edx
  unsigned int v8; // eax
  int v9; // edx
  unsigned int v10; // eax
  int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbp
  unsigned int NextExpirationTimerWheelTick; // esi
  unsigned int v16; // esi
  unsigned int v17; // esi
  unsigned int v18; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = 0;
    v18 = 0;
    if ( Ipv4Global )
    {
      NextExpirationTick = IppCompartmentSetGetNextExpirationTick(&Ipv4Global, a1);
      RtlUpdateNextExpirationTick(&v18, NextExpirationTick);
      v6 = IppReassemblyGetNextExpirationTick(&Ipv4Global);
      if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v18, v6) )
        dword_1C01FE3F0 = 0;
      if ( v18 == v7 )
        dword_1C01FE3F0 |= 0x8000u;
      v8 = IppEchoRequestSetGetNextExpirationTick(&Ipv4Global);
      if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v18, v8) )
        dword_1C01FE3F0 = 0;
      if ( v18 == v9 )
        dword_1C01FE3F0 |= 0x10000u;
      v10 = IppPhysicalInterfaceRequestSetGetNextExpirationTick(&Ipv4Global);
      if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v18, v10) )
        dword_1C01FE3F0 = 0;
      if ( v18 == v11 )
        dword_1C01FE3F0 |= 0x20000u;
      if ( v18 )
        v3 = v18;
    }
    if ( Ipv6Global )
    {
      v12 = IppCompartmentSetGetNextExpirationTick(&Ipv6Global, a1);
      v13 = 0;
      if ( v12 )
        v13 = v12;
      KeAcquireSpinLockAtDpcLevel(&qword_1C01F8F50);
      v14 = qword_1C01F8FA8;
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(qword_1C01F8FA8);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v14) )
        RtlSuspendTimerWheel(v14);
      KeReleaseSpinLockFromDpcLevel(&qword_1C01F8F50);
      if ( NextExpirationTimerWheelTick && (!v13 || (int)(NextExpirationTimerWheelTick - v13) < 0) )
      {
        dword_1C01F91C0 = 0;
        v13 = NextExpirationTimerWheelTick;
      }
      if ( v13 == NextExpirationTimerWheelTick )
        dword_1C01F91C0 |= 0x8000u;
      KeAcquireSpinLockAtDpcLevel(&qword_1C01F8600);
      v16 = RtlGetNextExpirationTimerWheelTick(qword_1C01F85F8);
      if ( !v16 && !(unsigned __int8)RtlIsTimerWheelSuspended(qword_1C01F85F8) )
        RtlSuspendTimerWheel(qword_1C01F85F8);
      KeReleaseSpinLockFromDpcLevel(&qword_1C01F8600);
      if ( v16 && (!v13 || (int)(v16 - v13) < 0) )
      {
        dword_1C01F91C0 = 0;
        v13 = v16;
      }
      if ( v13 == v16 )
        dword_1C01F91C0 |= 0x10000u;
      KeAcquireSpinLockAtDpcLevel(&qword_1C01F9058);
      v17 = RtlGetNextExpirationTimerWheelTick(qword_1C01F9050);
      if ( !v17 && !(unsigned __int8)RtlIsTimerWheelSuspended(qword_1C01F9050) )
        RtlSuspendTimerWheel(qword_1C01F9050);
      KeReleaseSpinLockFromDpcLevel(&qword_1C01F9058);
      if ( v17 && (!v13 || (int)(v17 - v13) < 0) )
      {
        dword_1C01F91C0 = 0;
        v13 = v17;
      }
      if ( v13 == v17 )
        dword_1C01F91C0 |= 0x20000u;
      if ( v13 && (!v3 || (int)(v13 - v3) < 0) )
        v3 = v13;
    }
    if ( dword_1C0207914 && (!v3 || (int)(dword_1C0207914 - v3) < 0) )
      return (unsigned int)dword_1C0207914;
  }
  else
  {
    v3 = a1 + 1;
    if ( a1 == -1 )
      return 1;
  }
  return v3;
}
