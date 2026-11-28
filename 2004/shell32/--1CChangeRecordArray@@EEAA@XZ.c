/*
 * XREFs of ??1CChangeRecordArray@@EEAA@XZ @ 0x18045A96C
 * Callers:
 *     ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x18045AC90 (--_ECChangeRecordArray@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CChangeRecordArray::~CChangeRecordArray(CChangeRecordArray *this)
{
  *(_QWORD *)this = &CChangeRecordArray::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 2);
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 3);
}
