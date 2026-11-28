/*
 * XREFs of ?Release@CPartialPropertyChangeOperation@@UEAAKXZ @ 0x18032FBB0
 * Callers:
 *     ?Release@CPartialPropertyChangeOperation@@W7EAAKXZ @ 0x1801315E0 (-Release@CPartialPropertyChangeOperation@@W7EAAKXZ.c)
 *     ?CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleValues@@AEBU_GUID@@PEAPEAX@Z @ 0x18032DC14 (-CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleV.c)
 * Callees:
 *     ??_GCPartialPropertyChangeOperation@@AEAAPEAXI@Z @ 0x18032D680 (--_GCPartialPropertyChangeOperation@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::Release(CPartialPropertyChangeOperation *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CPartialPropertyChangeOperation::`scalar deleting destructor'(this);
  return v1;
}
