/*
 * XREFs of ??1CProgressDialog@@EEAA@XZ @ 0x1803393B0
 * Callers:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x18033951C (--_GCProgressDialog@@EEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800530F0 (Str_SetPtrW.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CProgressDialog::~CProgressDialog(CProgressDialog *this)
{
  LPWSTR *v2; // rdi
  __int64 v3; // rsi

  *(_QWORD *)this = &CProgressDialog::`vftable'{for `IOperationsProgressDialog'};
  *((_QWORD *)this + 1) = &CProgressDialog::`vftable'{for `IProgressDialog'};
  *((_QWORD *)this + 2) = &CProgressDialog::`vftable'{for `IIOCancelInformation'};
  *((_QWORD *)this + 3) = &CProgressDialog::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CProgressDialog::`vftable'{for `IActionProgressDialog'};
  *((_QWORD *)this + 5) = &CProgressDialog::`vftable'{for `IActionProgress'};
  *((_QWORD *)this + 6) = &CProgressDialog::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 8) = &CProgressDialog::`vftable'{for `IProgressDialogInternal'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  v2 = (LPWSTR *)((char *)this + 208);
  v3 = 5LL;
  do
  {
    g_pfn_Str_SetPtrW(v2++, 0LL);
    --v3;
  }
  while ( v3 );
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 7);
}
