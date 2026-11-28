/*
 * XREFs of ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x18020F90C
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180060F5C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     sqrt_0 @ 0x180122926 (sqrt_0.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x18020BB3C (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x18020E848 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteOptinState(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  char v3; // si
  ULONGLONG v4; // rbx
  unsigned int v5; // eax
  int v7; // edi
  char v8; // bl
  int v9; // eax
  char v10; // [rsp+40h] [rbp-30h] BYREF
  char v11; // [rsp+41h] [rbp-2Fh] BYREF
  _BYTE v12[2]; // [rsp+42h] [rbp-2Eh] BYREF
  int v13; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v14; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-24h] BYREF
  int v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+5Ch] [rbp-14h] BYREF

  v15 = 0;
  v14 = 0;
  v13 = 0;
  v3 = 4;
  v4 = a3.QuadPart >> 20;
  v12[0] = 0;
  v18 = a3.QuadPart >> 20;
  v17 = a2.QuadPart >> 20;
  v5 = 2 * (int)(sqrt_0((double)v17) * 10.0);
  if ( v5 < 0x2AF8 )
    v5 = 11000;
  if ( v5 <= (unsigned int)v4 )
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
        v16 = 1;
        v9 = _RegSetKeyValue(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
               L"OptinToastFired",
               4u,
               (BYTE *)&v16,
               4u);
        if ( v9 > 0 )
          v9 = (unsigned __int16)v9 | 0x80070000;
        v13 = v9;
        if ( v9 >= 0 )
          goto LABEL_16;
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
  if ( v13 >= 0 )
LABEL_16:
    v13 = v7;
  v10 = v3;
  v11 = v8;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    (__int64)&v15,
    (__int64)&v14,
    (__int64)&v18,
    (__int64)&v17,
    (__int64)&v13,
    (__int64)&v11,
    (__int64)&v10,
    (__int64)v12);
  return (unsigned int)v7;
}
