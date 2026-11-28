/*
 * XREFs of ?Release@CFSTransferCache@@UEAAKXZ @ 0x180422D50
 * Callers:
 *     ?s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180429304 (-s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCFSTransferCache@@AEAAPEAXI@Z @ 0x18041EE28 (--_GCFSTransferCache@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFSTransferCache::Release(CFSTransferCache *this)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v2 = *((_DWORD *)this + 2);
  if ( v1 )
    CFSTransferCache::`scalar deleting destructor'(this);
  return v2;
}
