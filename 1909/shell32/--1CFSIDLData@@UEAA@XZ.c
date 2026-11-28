/*
 * XREFs of ??1CFSIDLData@@UEAA@XZ @ 0x180267D3C
 * Callers:
 *     ??_GCFSIDLData@@UEAAPEAXI@Z @ 0x180267E30 (--_GCFSIDLData@@UEAAPEAXI@Z.c)
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x1802ECD00 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 *     ??_GCNetFolderDataObj@@EEAAPEAXI@Z @ 0x180434120 (--_GCNetFolderDataObj@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180045764 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall CFSIDLData::~CFSIDLData(CFSIDLData *this, void *a2)
{
  wil::details *v3; // rcx
  void *v4; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 263);
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  v4 = (void *)*((_QWORD *)this + 262);
  if ( v4 )
    CoTaskMemFree(v4);
  CIDLDataObj::~CIDLDataObj(this);
}
