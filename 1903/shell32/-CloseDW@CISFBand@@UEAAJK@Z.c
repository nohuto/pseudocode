/*
 * XREFs of ?CloseDW@CISFBand@@UEAAJK@Z @ 0x180506F70
 * Callers:
 *     ?CloseDW@CQuickLinks@@UEAAJK@Z @ 0x18050E120 (-CloseDW@CQuickLinks@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x180509E8C (-_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180517C84 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CISFBand::CloseDW(CISFBand *this, unsigned int a2)
{
  char *v2; // rbx

  *((_DWORD *)this + 124) |= 0x100u;
  v2 = (char *)this + 88;
  CSFToolbar::_UnregisterToolbar((CISFBand *)((char *)this + 88));
  (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 48LL))(v2);
  IUnknown_SetOwner(*((_QWORD *)this + 38), 0LL);
  CISFBand::_SetCacheMenuPopup((CISFBand *)((char *)this - 16), 0LL);
  return CToolBand::CloseDW(this, a2);
}
