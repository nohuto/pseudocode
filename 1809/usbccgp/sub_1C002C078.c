/*
 * XREFs of sub_1C002C078 @ 0x1C002C078
 * Callers:
 *     DriverEntry @ 0x1C002C010 (DriverEntry.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     __security_check_cookie @ 0x1C000B5B0 (__security_check_cookie.c)
 *     sub_1C0025E8C @ 0x1C0025E8C (sub_1C0025E8C.c)
 *     sub_1C0026050 @ 0x1C0026050 (sub_1C0026050.c)
 *     sub_1C00261F0 @ 0x1C00261F0 (sub_1C00261F0.c)
 *     sub_1C002632C @ 0x1C002632C (sub_1C002632C.c)
 *     sub_1C00263CC @ 0x1C00263CC (sub_1C00263CC.c)
 */

__int64 __fastcall sub_1C002C078(_QWORD *a1, unsigned __int16 *a2)
{
  __int64 v4; // rcx
  PVOID SystemRoutineAddress; // rax
  int v6; // eax
  int v7; // edx
  unsigned int v8; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF

  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    PoolType = 512;
  }
  a1[36] = sub_1C0001010;
  a1[41] = sub_1C0001010;
  a1[29] = sub_1C0001010;
  a1[37] = sub_1C0001010;
  a1[28] = sub_1C0001010;
  a1[16] = sub_1C0001010;
  a1[14] = sub_1C0001010;
  a1[13] = sub_1C00279B0;
  *(_QWORD *)(a1[6] + 8LL) = sub_1C0025AD0;
  sub_1C0025E8C();
  DeviceObject = 0LL;
  qword_1C001A168 = (__int64)&unk_1C00158E8;
  qword_1C001A170 = 0LL;
  qword_1C001A180 = 0LL;
  qword_1C001A188 = 1LL;
  qword_1C001A1A0 = 0LL;
  dword_1C001A1A8 = 0;
  sub_1C00261F0();
  qword_1C001A180 = 0LL;
  sub_1C002632C((__int64)a1, (__int64)a2);
  sub_1C0026050();
  sub_1C00263CC(v4, a2);
  RtlInitUnicodeString(&DestinationString, L"KseQueryDeviceFlags");
  SystemRoutineAddress = MmGetSystemRoutineAddress(&DestinationString);
  qword_1C001A1D0 = (__int64)a1;
  qword_1C001A1B0 = (__int64)SystemRoutineAddress;
  v6 = SleepstudyHelper_Initialize(&qword_1C001A218, a1);
  v8 = v6;
  if ( v6 < 0 )
  {
    LOBYTE(v7) = 2;
    sub_1C00066F0(qword_1C001A1B8, v7, 8, 14, (__int64)&unk_1C0015380, v6);
  }
  return v8;
}
