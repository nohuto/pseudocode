/*
 * XREFs of SiGetFirmwareSystemPartition @ 0x18028AFD8
 * Callers:
 *     SiGetSystemPartition @ 0x18028B1D0 (SiGetSystemPartition.c)
 * Callees:
 *     SiGetBootDeviceName @ 0x18028B364 (SiGetBootDeviceName.c)
 *     SiIsWinPEBoot @ 0x18028BB7C (SiIsWinPEBoot.c)
 *     SiTranslateSymbolicLink @ 0x18028BD24 (SiTranslateSymbolicLink.c)
 *     SiGetEfiSystemDevice @ 0x18028C21C (SiGetEfiSystemDevice.c)
 *     SiGetBiosSystemPartition @ 0x18028CC78 (SiGetBiosSystemPartition.c)
 */

__int64 __fastcall SiGetFirmwareSystemPartition(int a1, PCWSTR *a2)
{
  __int64 v4; // rdx
  int v5; // ecx
  char IsWinPEBoot; // bp
  int v7; // r8d
  int BootDeviceName; // ebx
  __int64 v9; // rcx
  int BiosSystemPartition; // eax
  int v12; // [rsp+60h] [rbp+18h] BYREF
  const WCHAR *v13; // [rsp+68h] [rbp+20h]

  v12 = 1;
  IsWinPEBoot = SiIsWinPEBoot();
  if ( !IsWinPEBoot )
  {
    LOBYTE(v7) = 1;
    BootDeviceName = SiGetBootDeviceName(v5, (unsigned int)L"FirmwareBootDevice", v7, 0, 0, (__int64)a2);
    if ( BootDeviceName >= 0 )
      return (unsigned int)BootDeviceName;
  }
  v9 = (unsigned int)(a1 - 1);
  if ( a1 == 1 )
  {
    BiosSystemPartition = SiGetBiosSystemPartition(a2);
    goto LABEL_8;
  }
  if ( a1 == 2 )
  {
    BiosSystemPartition = SiGetEfiSystemDevice(v9, v4, a2);
LABEL_8:
    BootDeviceName = BiosSystemPartition;
    goto LABEL_9;
  }
  BootDeviceName = -1073741637;
LABEL_9:
  if ( BootDeviceName >= 0 )
  {
    BootDeviceName = SiTranslateSymbolicLink(*a2);
    if ( BootDeviceName >= 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)*a2);
      *a2 = v13;
      return (unsigned int)BootDeviceName;
    }
    return 0;
  }
  if ( BootDeviceName == -1073740719 )
  {
    if ( IsWinPEBoot )
    {
      if ( a1 == 2 )
      {
        LOBYTE(v7) = 1;
        if ( (int)SiGetBootDeviceName(v9, (unsigned int)L"FirmwareBootDevice", v7, (unsigned int)&v12, 1, (__int64)a2) >= 0 )
          return 0;
      }
    }
  }
  return (unsigned int)BootDeviceName;
}
