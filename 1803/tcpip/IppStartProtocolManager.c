/*
 * XREFs of IppStartProtocolManager @ 0x1C0144F30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IppCleanupProtocolManager @ 0x1C01448F0 (IppCleanupProtocolManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C0144A60 (IppInitializeProtocolGlobals.c)
 *     IppInitializeProtocolSettings @ 0x1C0144AB4 (IppInitializeProtocolSettings.c)
 *     IppStopProtocolManager @ 0x1C0145140 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x1C0145940 (IppWaitProtocolManager.c)
 *     IppRegQueryDwordValue @ 0x1C0210970 (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x1C0238C08 (IppStartModules.c)
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  __int64 v1; // rdx
  int started; // ebx
  __int64 v3; // r8
  _DWORD *ErrorLogEntry; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // [rsp+20h] [rbp-98h]
  int v9; // [rsp+28h] [rbp-90h]
  _BYTE *v10; // [rsp+30h] [rbp-88h]
  int v11; // [rsp+38h] [rbp-80h]
  int v12; // [rsp+40h] [rbp-78h]
  _BYTE v13[16]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE SystemInformation[8]; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-50h]
  int v16; // [rsp+6Ch] [rbp-4Ch]

  v13[0] = -1;
  dword_1C01E0678 = 1;
  dword_1C01DB428 = 1;
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
    v0 = v16 * (v15 >> 7);
  else
    v0 = 0x40000;
  v12 = 44;
  v11 = 1;
  IppDefaultMemoryLimitOfBuffers = v0;
  v10 = v13;
  v9 = 0;
  v8 = 0;
  NsiGetParameter(0LL, off_1C01DC270, 6LL);
  if ( v13[0] != 0xFF )
  {
    if ( v13[0] )
    {
      LOBYTE(Ipv4Global) = 1;
LABEL_9:
      started = IppStartModules(
                  off_1C01E0780,
                  (unsigned int)dword_1C01E0788,
                  &dword_1C01E078C,
                  &Ipv4Global,
                  0,
                  0,
                  v13,
                  1,
                  44);
      if ( started < 0 )
        goto LABEL_11;
      started = IppInitializeProtocolSettings((__int64)&Ipv4Global, v1, v3);
      if ( started < 0 )
        goto LABEL_11;
      goto LABEL_16;
    }
    LOBYTE(Ipv4Global) = 0;
  }
  if ( (_BYTE)Ipv4Global )
    goto LABEL_9;
  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
  if ( ErrorLogEntry )
  {
    ErrorLogEntry[3] = 1073746027;
    IoWriteErrorLogEntry(ErrorLogEntry);
  }
  IppInitializeProtocolGlobals((__int64)&Ipv4Global);
LABEL_16:
  if ( off_1C01D7020 == &NPI_MS_IPV6_MODULEID )
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents");
  started = IppStartModules(
              off_1C01DB530,
              (unsigned int)dword_1C01DB538,
              &dword_1C01DB53C,
              &Ipv6Global,
              v8,
              v9,
              v10,
              v11,
              v12);
  if ( started >= 0 )
  {
    IppInitializeProtocolSettings((__int64)&Ipv6Global, v6, v7);
    _InterlockedExchangeAdd(&IpModuleStatus, 4u);
    return (unsigned int)started;
  }
LABEL_11:
  IppStopProtocolManager(0LL);
  IppWaitProtocolManager(0LL);
  IppCleanupProtocolManager();
  return (unsigned int)started;
}
