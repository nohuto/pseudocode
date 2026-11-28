/*
 * XREFs of ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x1801C7264
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18006332C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180066FAC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     sqrt_0 @ 0x1800ECC42 (sqrt_0.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x1801C3A74 (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1801C5E70 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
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
  __int64 v9; // rcx
  int v10; // eax
  char v11; // [rsp+40h] [rbp-30h] BYREF
  char v12; // [rsp+41h] [rbp-2Fh] BYREF
  _BYTE v13[2]; // [rsp+42h] [rbp-2Eh] BYREF
  int v14; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v15; // [rsp+48h] [rbp-28h] BYREF
  int v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+5Ch] [rbp-14h] BYREF
  int v19; // [rsp+60h] [rbp-10h] BYREF

  v15 = 0;
  v19 = 0;
  v14 = 0;
  v3 = 4;
  v4 = a3.QuadPart >> 20;
  v13[0] = 0;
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
  v7 = ResetStoragePolicySettings();
  if ( v7 >= 0 )
  {
    v7 = SetStoragePolicySettings(0LL, 0LL, 1LL);
    if ( v7 >= 0 )
    {
      v8 = 0;
      v7 = CLowDiskSpaceUI::_DoStorageSenseToast(v9, 3);
      v3 = 5;
      if ( v7 >= 0 )
      {
        v16 = 1;
        v10 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"OptinToastFired",
                4u,
                (BYTE *)&v16,
                4u);
        if ( v10 > 0 )
          v10 = (unsigned __int16)v10 | 0x80070000;
        v14 = v10;
        if ( v10 >= 0 )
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
  if ( v14 >= 0 )
LABEL_16:
    v14 = v7;
  v11 = v3;
  v12 = v8;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    (__int64)&v15,
    (__int64)&v19,
    (__int64)&v18,
    (__int64)&v17,
    (__int64)&v14,
    (__int64)&v12,
    (__int64)&v11,
    (__int64)v13);
  return (unsigned int)v7;
}
