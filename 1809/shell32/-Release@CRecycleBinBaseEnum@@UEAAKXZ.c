/*
 * XREFs of ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x18046F780
 * Callers:
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x18046ED00 (-EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x1800C0294 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 */

__int64 __fastcall CRecycleBinBaseEnum::Release(CRecycleBinBaseEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBase **)this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
