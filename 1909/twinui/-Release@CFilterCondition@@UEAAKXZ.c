/*
 * XREFs of ?Release@CFilterCondition@@UEAAKXZ @ 0x180167CE0
 * Callers:
 *     ?Release@CFilterCondition@@W7EAAKXZ @ 0x1800D1470 (-Release@CFilterCondition@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180168E68 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 * Callees:
 *     ??1CFilterCondition@@AEAA@XZ @ 0x18016624C (--1CFilterCondition@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180166310 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFilterCondition::Release(CFilterCondition *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFilterCondition::~CFilterCondition(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
