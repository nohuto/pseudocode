/*
 * XREFs of ??1CChangeRecordArray@@EEAA@XZ @ 0x180436980
 * Callers:
 *     ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x180436C50 (--_ECChangeRecordArray@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CChangeRecordArray::~CChangeRecordArray(CChangeRecordArray *this)
{
  *(_QWORD *)this = &CChangeRecordArray::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 3);
}
