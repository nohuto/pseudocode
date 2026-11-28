/*
 * XREFs of SiIsWinPeHardDiskZeroUfdBoot @ 0x18028CE00
 * Callers:
 *     SiGetBiosSystemDisk @ 0x18028CB34 (SiGetBiosSystemDisk.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     _snwscanf_s @ 0x18000CCA0 (_snwscanf_s.c)
 *     SiGetBootDeviceNameFromRegistry @ 0x18028B528 (SiGetBootDeviceNameFromRegistry.c)
 *     SiIsWinPEBoot @ 0x18028BB7C (SiIsWinPEBoot.c)
 *     SiIssueSynchronousIoctl @ 0x18028BBF8 (SiIssueSynchronousIoctl.c)
 *     SiTranslateSymbolicLink @ 0x18028BD24 (SiTranslateSymbolicLink.c)
 */

bool __fastcall SiIsWinPeHardDiskZeroUfdBoot(__int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  bool result; // al
  __int64 v5; // r8
  int v6; // r9d
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  bool v12; // zf
  int v13; // [rsp+30h] [rbp-9h] BYREF
  int v14; // [rsp+34h] [rbp-5h] BYREF
  int v15; // [rsp+38h] [rbp-1h] BYREF
  wchar_t *Buffer; // [rsp+40h] [rbp+7h] BYREF
  const WCHAR *v17; // [rsp+48h] [rbp+Fh] BYREF
  int v18; // [rsp+50h] [rbp+17h] BYREF
  __int64 v19; // [rsp+54h] [rbp+1Bh]
  _BYTE v20[28]; // [rsp+60h] [rbp+27h] BYREF
  int v21; // [rsp+7Ch] [rbp+43h]

  result = SiIsWinPEBoot(a1, a2, a3, a4);
  v7 = 0;
  if ( result )
  {
    if ( (int)SiGetBootDeviceNameFromRegistry((int)L"FirmwareBootDevice", &Buffer, v5, v6) >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( Buffer[v8] );
      if ( snwscanf_s(Buffer, v8 + 1, L"multi(%d)disk(%d)rdisk(%d)", &v13, &v14, &v15) == 3
        && !v13
        && !v14
        && !v15
        && SiTranslateSymbolicLink(L"\\ArcName\\multi(0)disk(0)rdisk(0)", (PWCH *)&v17) >= 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        v19 = 0LL;
        memset_0(v20, 0, 0x28uLL);
        v18 = 0;
        v11 = SiIssueSynchronousIoctl(v17, v9, &v18, v10, v20, 0x28u);
        if ( v11 >= 0 )
          v12 = v21 == 7;
        else
          v12 = v11 == -1073741766;
        if ( v12 )
          return 1;
      }
    }
    return v7;
  }
  return result;
}
