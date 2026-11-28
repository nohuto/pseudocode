/*
 * XREFs of ??1CWordWheel@@MEAA@XZ @ 0x180088040
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x180087A88 (--1CDefView@@EEAA@XZ.c)
 *     _CDefView::CDefView_::_1_::dtor$1 @ 0x18013C16C (_CDefView--CDefView_--_1_--dtor$1.c)
 *     ??_ECWordWheel@@MEAAPEAXI@Z @ 0x18050F360 (--_ECWordWheel@@MEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 */

void __fastcall CWordWheel::~CWordWheel(CWordWheel *this)
{
  *(_QWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 1) = &CWordWheel::`vftable'{for `IServiceProvider'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 3, 0LL);
}
