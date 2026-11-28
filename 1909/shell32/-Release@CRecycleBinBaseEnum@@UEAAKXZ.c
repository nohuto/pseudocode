/*
 * XREFs of ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x1804710F0
 * Callers:
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x180470680 (-EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x18007B088 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRecycleBinBaseEnum::Release(CRecycleBinBaseEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBase **)this);
    operator delete(this);
  }
  return v2;
}
