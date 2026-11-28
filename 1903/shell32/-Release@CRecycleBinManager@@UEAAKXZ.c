/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18003F0A0
 * Callers:
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003EEDC (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinManager@@W7EAAKXZ @ 0x18011F820 (-Release@CRecycleBinManager@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x180370060 (-Release@CRecycleBinEnumMgr@@UEAAKXZ.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180370470 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x18003F0E8 (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRecycleBinManager::Release(CRecycleBinManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRecycleBinManager::~CRecycleBinManager(this);
    operator delete(this, 0x48uLL);
  }
  return v2;
}
