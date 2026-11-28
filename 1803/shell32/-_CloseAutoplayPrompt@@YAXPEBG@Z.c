/*
 * XREFs of ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1800C080C
 * Callers:
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800BE724 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800BE810 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 *     SHELL32_CloseAutoplayPrompt @ 0x18022C870 (SHELL32_CloseAutoplayPrompt.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803C4BA4 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x1800C089C (-GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1802239D8 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x1803B06C8 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1803B07F0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 */

void __fastcall _CloseAutoplayPrompt(LPCWSTR lpString2)
{
  struct IAutoPlayUI *v2; // rbx
  CAutoplayDeviceData *v3; // [rsp+38h] [rbp+10h] BYREF
  struct IAutoPlayUI *v4; // [rsp+40h] [rbp+18h] BYREF

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
  if ( (int)CAutoplayDeviceDataManager::GetDeviceData(
              (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
              lpString2,
              &v3) >= 0 )
  {
    if ( (int)CAutoplayDeviceData::GetUI(v3, &v4) >= 0 )
    {
      v2 = v4;
      (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)v4 + 80LL))(v4);
      (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)v2 + 16LL))(v2);
    }
    CAutoplayDeviceData::Release(v3);
    CAutoplayDeviceDataManager::RemoveUI((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager, lpString2);
  }
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
}
