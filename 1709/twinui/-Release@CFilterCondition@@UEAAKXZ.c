/*
 * XREFs of ?Release@CFilterCondition@@UEAAKXZ @ 0x1801B5370
 * Callers:
 *     ?Release@CFilterCondition@@W7EAAKXZ @ 0x1801007C0 (-Release@CFilterCondition@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B6354 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 * Callees:
 *     ??1CFilterCondition@@AEAA@XZ @ 0x1801B3250 (--1CFilterCondition@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1801B3300 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFilterCondition::Release(CFilterCondition *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(&this->_cRef);
  if ( !v2 && this )
  {
    CFilterCondition::~CFilterCondition(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
