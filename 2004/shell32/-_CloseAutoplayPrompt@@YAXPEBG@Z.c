/*
 * XREFs of ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1800FAF3C
 * Callers:
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800F8E48 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800F93B0 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 *     SHELL32_CloseAutoplayPrompt @ 0x1802A9350 (SHELL32_CloseAutoplayPrompt.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x180454528 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x1800FAF94 (-GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x18029F6B0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x18043B5C4 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x18043B700 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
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
