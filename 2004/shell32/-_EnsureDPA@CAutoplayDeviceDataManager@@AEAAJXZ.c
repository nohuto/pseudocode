/*
 * XREFs of ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x1800FB028
 * Callers:
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x1800FAF94 (-GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18043B31C (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x18043B7DC (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::_EnsureDPA(CAutoplayDeviceDataManager *this)
{
  unsigned int v1; // ebx
  HDPA v4; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    v4 = g_pfn_DPA_Create(4);
    *((_QWORD *)this + 9) = v4;
    if ( !v4 )
      return (unsigned int)-2147024882;
  }
  return v1;
}
