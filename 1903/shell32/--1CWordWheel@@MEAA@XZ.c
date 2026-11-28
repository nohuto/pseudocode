/*
 * XREFs of ??1CWordWheel@@MEAA@XZ @ 0x18002C5C4
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18002C034 (--1CDefView@@EEAA@XZ.c)
 *     ??_ECWordWheel@@MEAAPEAXI@Z @ 0x1804E79D0 (--_ECWordWheel@@MEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18004AEB0 (Str_SetPtrW.c)
 */

void __fastcall CWordWheel::~CWordWheel(CWordWheel *this)
{
  *(_QWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 1) = &CWordWheel::`vftable'{for `IServiceProvider'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 3, 0LL);
}
