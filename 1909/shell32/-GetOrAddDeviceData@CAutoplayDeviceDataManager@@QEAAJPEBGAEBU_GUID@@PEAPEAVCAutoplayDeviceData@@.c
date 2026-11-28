/*
 * XREFs of ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x180418948
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026F568 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180270254 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180041CC0 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x1800DFAD4 (-GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18041872C (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::GetOrAddDeviceData(
        CAutoplayDeviceDataManager *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        struct CAutoplayDeviceData **a4)
{
  CAutoplayDeviceDataManager *v7; // rcx
  int DeviceData; // ebx

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&stru_18067D330);
  DeviceData = CAutoplayDeviceDataManager::GetDeviceData(
                 (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                 a2,
                 a4);
  if ( DeviceData < 0 )
    DeviceData = CAutoplayDeviceDataManager::AddDeviceData(v7, a2, a3, a4);
  LeaveCriticalSection(&stru_18067D330);
  return (unsigned int)DeviceData;
}
