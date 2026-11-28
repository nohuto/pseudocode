/*
 * XREFs of ??1CChangeRecordArray@@EEAA@XZ @ 0x180437B04
 * Callers:
 *     ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x180437DD0 (--_ECChangeRecordArray@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CChangeRecordArray::~CChangeRecordArray(CChangeRecordArray *this)
{
  *(_QWORD *)this = &CChangeRecordArray::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 3);
}
