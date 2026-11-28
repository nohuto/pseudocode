/*
 * XREFs of ?GetDedicatedVideoMemoryCap@GamingOverlayExperienceManager@@AEAA_KXZ @ 0x180232B50
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1802378FC (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetDedicatedVideoMemoryCap(GamingOverlayExperienceManager *this)
{
  __int64 v1; // rdi
  unsigned int i; // esi
  HDEVINFO ClassDevsW; // r14
  signed int j; // ebx
  void *ppFactory; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+30h] [rbp-D8h] BYREF
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v9[272]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+168h] [rbp+60h]
  __int64 v11; // [rsp+170h] [rbp+68h]

  v1 = 0LL;
  ppFactory = 0LL;
  if ( CreateDXGIFactory1(&GUID_770aae78_f26f_4dba_a829_253c83d1b387, &ppFactory) >= 0 )
  {
    v7 = 0LL;
    for ( i = 0;
          (*(unsigned int (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)ppFactory + 96LL))(ppFactory, i, &v7) != -2005270526;
          ++i )
    {
      memset_0(v9, 0, 0x138uLL);
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 80LL))(v7, v9);
      memset_0(&DeviceInfoData, 0, sizeof(DeviceInfoData));
      ClassDevsW = SetupDiGetClassDevsW(&ClassGuid, 0LL, 0LL, 0xAu);
      if ( ClassDevsW != (HDEVINFO)-1LL )
      {
        DeviceInfoData.cbSize = 32;
        for ( j = 0; SetupDiEnumDeviceInfo(ClassDevsW, j, &DeviceInfoData) || GetLastError() != 259 && j <= 1000; ++j )
          ;
      }
      v1 += v11 + v10;
    }
  }
  return v1;
}
