/*
 * XREFs of ??1CWordWheel@@MEAA@XZ @ 0x18009DC50
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18007E330 (--1CDefView@@EEAA@XZ.c)
 *     ??_ECWordWheel@@MEAAPEAXI@Z @ 0x180472240 (--_ECWordWheel@@MEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800530F0 (Str_SetPtrW.c)
 */

void __fastcall CWordWheel::~CWordWheel(CWordWheel *this)
{
  *(_QWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 1) = &CWordWheel::`vftable'{for `IServiceProvider'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 3, 0LL);
}
