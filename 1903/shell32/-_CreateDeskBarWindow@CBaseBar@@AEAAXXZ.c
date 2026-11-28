/*
 * XREFs of ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x1805195FC
 * Callers:
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z @ 0x180519330 (-SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18007E338 (SHFusionCreateWindowEx.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800A2830 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBaseBar::_CreateDeskBarWindow(CBaseBar *this)
{
  int v2; // ebx
  unsigned __int16 *v3; // rcx
  int v4; // eax

  v2 = (*(__int64 (__fastcall **)(CBaseBar *))(*(_QWORD *)this + 112LL))(this);
  v4 = IsBiDiLocalizedSystemEx(v3);
  SHFusionCreateWindowEx(
    v2 | (v4 != 0 ? 0x400000 : 0),
    L"BaseBar",
    0LL,
    *((_QWORD *)this + 12) != 0LL ? 1107296256 : -2113929216,
    0,
    0,
    100,
    100,
    *((HWND *)this + 12),
    0LL,
    g_hinst,
    (char *)this + 40);
}
