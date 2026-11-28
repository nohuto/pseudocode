/*
 * XREFs of ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x180538F30
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1805389BC (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CloseDW@CToolBand@@UEAAJK@Z @ 0x180541ED0 (-CloseDW@CToolBand@@UEAAJK@Z.c)
 */

__int64 __fastcall CMenuBand::CloseDW(CMenuBand *this, unsigned int a2)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  IUnknown *v7; // rcx

  if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
    return 0LL;
  v5 = *((_QWORD *)this + 23);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 136LL))(v5);
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 136LL))(v6);
  v7 = (IUnknown *)*((_QWORD *)this + 37);
  if ( v7 )
  {
    *((_DWORD *)this + 80) &= ~0x10u;
    IUnknown_SetSite(v7, 0LL);
    SafeRelease<IShellItemArray>((__int64 *)this + 37);
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 80) |= 0x40000u;
  return CToolBand::CloseDW(this, a2);
}
