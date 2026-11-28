/*
 * XREFs of ??1CSummaryPage@@EAE@XZ @ 0x69B3F5A0
 * Callers:
 *     ??_ECSummaryPage@@EAEPAXI@Z @ 0x69B3F702 (--_ECSummaryPage@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSummaryPage::~CSummaryPage(CSummaryPage *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 8);
  *(_DWORD *)this = &CSummaryPage::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 1) = &CSummaryPage::`vftable'{for `IShellPropSheetExt'};
  *((_DWORD *)this + 2) = &CSummaryPage::`vftable'{for `ISubItemCallback'};
  *((_DWORD *)this + 3) = &CSummaryPage::`vftable'{for `CObjectWindow'};
  CoTaskMemFree(v2);
  SafeRelease<IFolderFilter>((int *)this + 9);
  SafeRelease<IFolderFilter>((int *)this + 7);
  *((_DWORD *)this + 3) = &CObjectWindow::`vftable';
}
