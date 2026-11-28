/*
 * XREFs of IppStartProtocolManager @ 0x1C009D0B0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeProtocolSettings @ 0x1C009D25C (IppInitializeProtocolSettings.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppCleanupProtocolManager @ 0x1C0177340 (IppCleanupProtocolManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C01774A4 (IppInitializeProtocolGlobals.c)
 *     IppStopProtocolManager @ 0x1C0177560 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x1C0177810 (IppWaitProtocolManager.c)
 *     IppRegQueryDwordValue @ 0x1C022BD10 (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x1C025EAC8 (IppStartModules.c)
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  int started; // ebx
  _DWORD *ErrorLogEntry; // rax
  char v4[16]; // [rsp+50h] [rbp-68h] BYREF
  _DWORD SystemInformation[16]; // [rsp+60h] [rbp-58h] BYREF

  v4[0] = -1;
  dword_1C02016F8 = 1;
  dword_1C01FC418 = 1;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
    v0 = 0x40000;
  else
    v0 = SystemInformation[3] * (SystemInformation[2] >> 7);
  IppDefaultMemoryLimitOfBuffers = v0;
  NsiGetParameter(0LL, off_1C01FD300, 6LL, 0LL, 0, 0, v4, 1, 44);
  if ( v4[0] != -1 )
  {
    if ( v4[0] )
    {
      Ipv4Global[0] = 1;
      goto LABEL_5;
    }
    Ipv4Global[0] = 0;
  }
  if ( !Ipv4Global[0] )
  {
    ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      ErrorLogEntry[3] = 1073746027;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
    IppInitializeProtocolGlobals(Ipv4Global);
    goto LABEL_7;
  }
LABEL_5:
  started = IppStartModules(off_1C0201808, (unsigned int)dword_1C0201810, &dword_1C0201814, Ipv4Global);
  if ( started < 0 || (started = IppInitializeProtocolSettings(Ipv4Global), started < 0) )
  {
LABEL_20:
    IppStopProtocolManager(0LL);
    IppWaitProtocolManager(0LL);
    IppCleanupProtocolManager(0LL);
    return (unsigned int)started;
  }
LABEL_7:
  if ( off_1C01F8020 == &NPI_MS_IPV6_MODULEID )
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents");
  started = IppStartModules(off_1C01FC528, (unsigned int)dword_1C01FC530, &dword_1C01FC534, Ipv6Global);
  if ( started < 0 )
    goto LABEL_20;
  started = IppInitializeProtocolSettings(Ipv6Global);
  if ( started < 0 )
    goto LABEL_20;
  _InterlockedExchangeAdd(&IpModuleStatus, 4u);
  return (unsigned int)started;
}
