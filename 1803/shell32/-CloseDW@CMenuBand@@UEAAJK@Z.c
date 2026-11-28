/*
 * XREFs of ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x1800A1200
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800A2040 (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?CloseDW@CToolBand@@UEAAJK@Z @ 0x1800A2580 (-CloseDW@CToolBand@@UEAAJK@Z.c)
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x1800A3350 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::CloseDW(CMenuBand *this, unsigned int a2)
{
  CMenuStaticToolbar *v4; // rcx
  void (*v5)(void); // rax
  __int64 v6; // rcx
  IUnknown *v7; // rcx

  if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
    return 0LL;
  v4 = (CMenuStaticToolbar *)*((_QWORD *)this + 23);
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 136LL);
    if ( (char *)v5 == (char *)CMenuStaticToolbar::v_Close )
      CMenuStaticToolbar::v_Close(v4);
    else
      v5();
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 136LL))(v6);
  v7 = (IUnknown *)*((_QWORD *)this + 37);
  if ( v7 )
  {
    *((_DWORD *)this + 80) &= ~0x10u;
    IUnknown_SetSite(v7, 0LL);
    SafeRelease<IShellFolder3>((__int64 *)this + 37);
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 80) |= 0x40000u;
  return CToolBand::CloseDW(this, a2);
}
