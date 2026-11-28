/*
 * XREFs of ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x180212E88
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180031604 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?_GetStorageHardReserveSize@CLowDiskSpaceUI@@AEAAJPEA_K@Z @ 0x1800314B4 (-_GetStorageHardReserveSize@CLowDiskSpaceUI@@AEAAJPEA_K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A857C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     sqrt @ 0x180106B28 (sqrt.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x18020EFA4 (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180211DC4 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteOptinState(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  char v3; // si
  CLowDiskSpaceUI *v4; // rcx
  unsigned int v5; // ebx
  int v7; // edi
  char v8; // bl
  char v9; // [rsp+40h] [rbp-30h] BYREF
  char v10; // [rsp+41h] [rbp-2Fh] BYREF
  _BYTE v11[2]; // [rsp+42h] [rbp-2Eh] BYREF
  int v12; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v13; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+4Ch] [rbp-24h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+54h] [rbp-1Ch] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-18h] BYREF

  v15 = 0;
  v14 = 0;
  v12 = 0;
  v3 = 4;
  v11[0] = 0;
  v13 = a3.QuadPart >> 20;
  v16 = a2.QuadPart >> 20;
  v5 = 20 * (int)sqrt((double)v16);
  if ( v5 < 0x258 )
    v5 = 600;
  v17 = 0LL;
  if ( ((int)CLowDiskSpaceUI::_GetStorageHardReserveSize(v4, &v17) < 0 || !v17) && v5 < 0x2AF8 )
    v5 = 11000;
  if ( v5 <= v13 )
    return 2147947423LL;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptinToastFired",
    &v15);
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptOutButtonClicked",
    &v14);
  v7 = ResetStoragePolicySettings();
  if ( v7 >= 0 )
  {
    v7 = SetStoragePolicySettings(0LL, 0LL);
    if ( v7 >= 0 )
    {
      v8 = 0;
      v7 = CLowDiskSpaceUI::_DoStorageSenseToast();
      v3 = 5;
      if ( v7 >= 0 )
      {
        v12 = SHRegSetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"OptinToastFired",
                1);
        if ( v12 >= 0 )
        {
LABEL_18:
          v12 = v7;
          goto LABEL_19;
        }
        v8 = 6;
      }
      else
      {
        v8 = 5;
      }
    }
    else
    {
      v8 = 4;
    }
  }
  else
  {
    v8 = 3;
  }
  if ( v12 >= 0 )
    goto LABEL_18;
LABEL_19:
  v9 = v3;
  v10 = v8;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    (__int64)&v15,
    (__int64)&v14,
    (__int64)&v13,
    (__int64)&v16,
    (__int64)&v12,
    (__int64)&v10,
    (__int64)&v9,
    (__int64)v11);
  return (unsigned int)v7;
}
