/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ @ 0x180061A30
 * Callers:
 *     ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z @ 0x180060800 (-PreUninitialize@CCachedSTAObject@@UEAAJK@Z.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180060BE8 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinManager@@W7EAAKXZ @ 0x1800F28C0 (-Release@CRecycleBinManager@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x180307D50 (-Release@CRecycleBinEnumMgr@@UEAAKXZ.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180308090 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x180061A6C (--1CRecycleBinManager@@EEAA@XZ.c)
 */

__int64 __fastcall CRecycleBinManager::Release(CRecycleBinManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRecycleBinManager::~CRecycleBinManager(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
