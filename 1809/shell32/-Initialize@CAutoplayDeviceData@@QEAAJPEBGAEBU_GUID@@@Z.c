/*
 * XREFs of ?Initialize@CAutoplayDeviceData@@QEAAJPEBGAEBU_GUID@@@Z @ 0x18041ACD8
 * Callers:
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18041A9E8 (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAutoplayDeviceData::Initialize(CAutoplayDeviceData *this, char *a2, const struct _GUID *a3)
{
  int v5; // ebx

  v5 = StringCchCopyW((char *)this + 12, 260LL, a2);
  if ( v5 >= 0 && !PathIsRootW((LPCWSTR)this + 6) )
    *((struct _GUID *)this + 34) = *a3;
  return (unsigned int)v5;
}
