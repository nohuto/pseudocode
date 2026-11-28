/*
 * XREFs of ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1802239D8
 * Callers:
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1800C080C (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180222D1C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180227AC0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ??$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YAHPEAVCAutoplayDeviceData@@PEAX@Z @ 0x1803B0320 (--$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YAHPEAVCAutoplayDeviceData@@PEAX@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803B0454 (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1803B07F0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x1803B08BC (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??_GCAutoplayDeviceData@@EEAAPEAXI@Z @ 0x180220E00 (--_GCAutoplayDeviceData@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoplayDeviceData::Release(CAutoplayDeviceData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CAutoplayDeviceData::`scalar deleting destructor'(this, 1);
  return v1;
}
