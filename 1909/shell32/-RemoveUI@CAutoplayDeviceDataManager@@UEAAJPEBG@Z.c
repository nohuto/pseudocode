/*
 * XREFs of ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x180418B00
 * Callers:
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1800DFA7C (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026F568 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180270254 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x1802756B0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180041CC0 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x1800DFAD4 (-GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x180271040 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x180418B90 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x180418BDC (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::RemoveUI(_RTL_RUN_ONCE *this, LPCWSTR lpString2)
{
  int v4; // ebx
  struct CAutoplayDeviceData *v6; // [rsp+30h] [rbp+8h] BYREF

  CCritSecDelayInitBase::Enter(this + 2);
  v4 = 0;
  if ( (int)CAutoplayDeviceDataManager::GetDeviceData((CAutoplayDeviceDataManager *)this, lpString2, &v6) >= 0 )
  {
    v4 = CAutoplayDeviceData::SetUI(v6, 0LL);
    if ( v4 >= 0 )
      v4 = CAutoplayDeviceDataManager::_RemoveDeviceData((CAutoplayDeviceDataManager *)this, lpString2);
    CAutoplayDeviceData::Release(v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&this[2]);
  return (unsigned int)v4;
}
