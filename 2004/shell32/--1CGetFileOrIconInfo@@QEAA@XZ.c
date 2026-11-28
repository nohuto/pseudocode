/*
 * XREFs of ??1CGetFileOrIconInfo@@QEAA@XZ @ 0x18022AA54
 * Callers:
 *     __GetFileInfoSections_::_1_::dtor$0 @ 0x18013CD13 (__GetFileInfoSections_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CGetFileOrIconInfo::~CGetFileOrIconInfo(CGetFileOrIconInfo *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
}
