/*
 * XREFs of IppStartProtocolManager @ 0x1C00C3DE0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeProtocolSettings @ 0x1C00C3FD4 (IppInitializeProtocolSettings.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     Ipv6ReloadRegistryConfig @ 0x1C00E4C0C (Ipv6ReloadRegistryConfig.c)
 *     IppCleanupProtocolManager @ 0x1C01758D0 (IppCleanupProtocolManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C0175A24 (IppInitializeProtocolGlobals.c)
 *     IppStopProtocolManager @ 0x1C0175AE0 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x1C0175D90 (IppWaitProtocolManager.c)
 *     IppRegQueryDwordValue @ 0x1C02292D0 (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x1C025B344 (IppStartModules.c)
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  int started; // ebx
  _DWORD *ErrorLogEntry; // rax
  char v4[16]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE SystemInformation[8]; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v6; // [rsp+68h] [rbp-50h]
  int v7; // [rsp+6Ch] [rbp-4Ch]

  v4[0] = -1;
  dword_1C01FD718 = 1;
  dword_1C01F7C48 = 1;
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
    v0 = v7 * (v6 >> 7);
  else
    v0 = 0x40000;
  IppDefaultMemoryLimitOfBuffers = v0;
  NsiGetParameter(0LL, off_1C01F8AF0, 6LL, 0LL, 0, 0, v4, 1, 44);
  if ( v4[0] != -1 )
  {
    if ( v4[0] )
    {
      Ipv4Global = 1;
LABEL_9:
      started = IppStartModules(off_1C01FD830, (unsigned int)dword_1C01FD838, &dword_1C01FD83C, &Ipv4Global);
      if ( started < 0 )
        goto LABEL_11;
      started = IppInitializeProtocolSettings(&Ipv4Global);
      if ( started < 0 )
        goto LABEL_11;
      goto LABEL_16;
    }
    Ipv4Global = 0;
  }
  if ( Ipv4Global )
    goto LABEL_9;
  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
  if ( ErrorLogEntry )
  {
    ErrorLogEntry[3] = 1073746027;
    IoWriteErrorLogEntry(ErrorLogEntry);
  }
  IppInitializeProtocolGlobals(&Ipv4Global);
LABEL_16:
  if ( off_1C01F3020 == &NPI_MS_IPV6_MODULEID )
  {
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents");
    Ipv6ReloadRegistryConfig();
  }
  started = IppStartModules(off_1C01F7D60, (unsigned int)dword_1C01F7D68, &dword_1C01F7D6C, Ipv6Global);
  if ( started >= 0 )
  {
    started = IppInitializeProtocolSettings(Ipv6Global);
    if ( started >= 0 )
    {
      _InterlockedExchangeAdd(&IpModuleStatus, 4u);
      return (unsigned int)started;
    }
  }
LABEL_11:
  IppStopProtocolManager(0LL);
  IppWaitProtocolManager(0LL);
  IppCleanupProtocolManager(0LL);
  return (unsigned int)started;
}
