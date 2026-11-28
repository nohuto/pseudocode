/*
 * XREFs of ?CloseDW@CISFBand@@UEAAJK@Z @ 0x1805309B0
 * Callers:
 *     ?CloseDW@CQuickLinks@@UEAAJK@Z @ 0x180537C20 (-CloseDW@CQuickLinks@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x1805338EC (-_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1805418C8 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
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
