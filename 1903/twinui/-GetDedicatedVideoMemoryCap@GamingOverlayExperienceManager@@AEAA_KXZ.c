/*
 * XREFs of ?GetDedicatedVideoMemoryCap@GamingOverlayExperienceManager@@AEAA_KXZ @ 0x18024F660
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetDedicatedVideoMemoryCap(GamingOverlayExperienceManager *this)
{
  __int64 v1; // rdi
  unsigned int i; // esi
  HDEVINFO ClassDevsW; // r14
  signed int j; // ebx
  IDXGIAdapter1 *currentAdapter; // [rsp+28h] [rbp-E0h] BYREF
  _SP_DEVINFO_DATA devInfoData; // [rsp+30h] [rbp-D8h] BYREF
  DXGI_ADAPTER_DESC1 Desc; // [rsp+50h] [rbp-B8h] BYREF

  v1 = 0LL;
  currentAdapter = 0LL;
  if ( CreateDXGIFactory1(&GUID_770aae78_f26f_4dba_a829_253c83d1b387, (void **)&currentAdapter) >= 0 )
  {
    *(_QWORD *)&devInfoData.cbSize = 0LL;
    for ( i = 0;
          ((unsigned int (__fastcall *)(IDXGIAdapter1 *, _QWORD, _SP_DEVINFO_DATA *))currentAdapter->__vftable[1].AddRef)(
            currentAdapter,
            i,
            &devInfoData) != -2005270526;
          ++i )
    {
      memset_0(&Desc.Description[4], 0, sizeof(DXGI_ADAPTER_DESC1));
      (*(void (__fastcall **)(_QWORD, wchar_t *))(**(_QWORD **)&devInfoData.cbSize + 80LL))(
        *(_QWORD *)&devInfoData.cbSize,
        &Desc.Description[4]);
      memset_0(&devInfoData.ClassGuid.Data2, 0, sizeof(_SP_DEVINFO_DATA));
      ClassDevsW = SetupDiGetClassDevsW(&DISPLAY_DEVICE_CLASS_GUID, 0LL, 0LL, 0xAu);
      if ( ClassDevsW != (HDEVINFO)-1LL )
      {
        *(_DWORD *)&devInfoData.ClassGuid.Data2 = 32;
        for ( j = 0;
              SetupDiEnumDeviceInfo(ClassDevsW, j, (PSP_DEVINFO_DATA)&devInfoData.ClassGuid.Data2)
           || GetLastError() != 259 && j <= 1000;
              ++j )
        {
          ;
        }
      }
      v1 += Desc.SharedSystemMemory + Desc.DedicatedSystemMemory;
    }
  }
  return v1;
}
