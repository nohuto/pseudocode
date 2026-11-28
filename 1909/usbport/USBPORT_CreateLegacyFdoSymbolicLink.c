/*
 * XREFs of USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C001A2C8
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C00141FC (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C0052008 (USBPORT_MakeHcdDeviceName.c)
 */

__int64 __fastcall USBPORT_CreateLegacyFdoSymbolicLink(__int64 a1)
{
  ULONG_PTR v1; // rdi
  NTSTATUS HcdDeviceName; // ebx
  _OWORD *PoolWithTag; // rax
  __int16 v4; // cx
  __int128 v5; // xmm1
  _UNICODE_STRING DeviceName; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]
  __int128 v9; // [rsp+40h] [rbp-18h]

  v8 = *(_OWORD *)L"\\DosDevices\\HCD0";
  v9 = *(_OWORD *)L"ces\\HCD0";
  v1 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)&DeviceName.Length = 0LL;
  DeviceName.Buffer = 0LL;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  HcdDeviceName = USBPORT_MakeHcdDeviceName(&DeviceName, *(_DWORD *)(v1 + 2312));
  if ( HcdDeviceName >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x22uLL, 0x70627375u);
    if ( PoolWithTag )
    {
      v4 = 48;
      v5 = v9;
      *PoolWithTag = v8;
      PoolWithTag[1] = v5;
      *((_WORD *)PoolWithTag + 16) = aDosdevicesHcd0[16];
      if ( *(_DWORD *)(v1 + 2312) >= 0xAu )
        v4 = 55;
      *((_WORD *)PoolWithTag + 15) = v4 + *(_WORD *)(v1 + 2312);
      *((_WORD *)PoolWithTag + 16) = 0;
      RtlInitUnicodeString((PUNICODE_STRING)(v1 + 2320), (PCWSTR)PoolWithTag);
      HcdDeviceName = IoCreateSymbolicLink((PUNICODE_STRING)(v1 + 2320), &DeviceName);
      if ( HcdDeviceName < 0 )
        RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 2320));
    }
    else
    {
      HcdDeviceName = -1073741670;
    }
  }
  if ( DeviceName.Buffer )
    RtlFreeUnicodeString(&DeviceName);
  if ( HcdDeviceName >= 0 )
    *(_DWORD *)(v1 + 1328) |= 8u;
  return (unsigned int)HcdDeviceName;
}
