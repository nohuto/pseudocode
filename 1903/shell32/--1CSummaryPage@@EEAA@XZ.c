/*
 * XREFs of ??1CSummaryPage@@EEAA@XZ @ 0x180304AA4
 * Callers:
 *     ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x180304BB4 (--_GCSummaryPage@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

void __fastcall CSummaryPage::~CSummaryPage(CSummaryPage *this)
{
  *(_QWORD *)this = &CSummaryPage::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CSummaryPage::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 2) = &CSummaryPage::`vftable'{for `ISubItemCallback'};
  *((_QWORD *)this + 3) = &CSummaryPage::`vftable'{for `CObjectWindow'};
  CoTaskMemFree(*((LPVOID *)this + 7));
  SafeRelease<IShellItemArray>((__int64 *)this + 8);
  SafeRelease<IItemCollection>((__int64 *)this + 6);
  *((_QWORD *)this + 3) = &CObjectWindow::`vftable';
}
