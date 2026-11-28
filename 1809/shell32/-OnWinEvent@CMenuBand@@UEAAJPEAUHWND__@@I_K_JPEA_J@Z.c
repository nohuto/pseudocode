/*
 * XREFs of ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800BC8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x1800BDAC0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x1800CF650 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x1800CF77C (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800CF874 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x1800D0368 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x18050D0C8 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?SHIsExplorerIniChange@@YAK_K_J@Z @ 0x18051690C (-SHIsExplorerIniChange@@YAK_K_J@Z.c)
 */

__int64 __fastcall CMenuBand::OnWinEvent(
        CMenuBand *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  CToolBand *v6; // rsi
  __int64 *v7; // rdi
  unsigned int v8; // r13d
  int v9; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  CMenuBandMetrics *v19; // rdi
  struct CMenuBandMetrics **v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct CMenuBandMetrics *v23; // rcx
  int v24; // edx
  CMenuToolbarBase *v25; // rcx
  CMenuToolbarBase *v26; // rcx
  HWND v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // [rsp+48h] [rbp-80h] BYREF
  int v31; // [rsp+4Ch] [rbp-7Ch] BYREF
  tagRECT v32; // [rsp+50h] [rbp-78h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-68h] BYREF

  ++*((_DWORD *)this - 14);
  v6 = (CMenuBand *)((char *)this - 120);
  v7 = a6;
  v8 = 0;
  v9 = 0;
  switch ( a3 )
  {
    case 0x15u:
      goto LABEL_15;
    case 0x1Au:
      if ( a5 && (SHIsExplorerIniChange(a4, a5) & 0x3D0) == 0 && ((a4 - 4131) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
      {
        v9 = 0;
        break;
      }
LABEL_15:
      v9 = 1;
      break;
    case 0x7Eu:
      goto LABEL_15;
  }
  if ( (*((_BYTE *)this + 216) & 1) != 0 && v9 && (v17 = *((_QWORD *)this + 19)) != 0 && !*(_DWORD *)(v17 + 76) )
  {
    *(_DWORD *)(v17 + 76) = 1;
    v18 = *((_QWORD *)this + 12);
    if ( v18 && *(_QWORD *)(v18 + 16) )
    {
      v19 = (CMenuBandMetrics *)DirectUI::HAllocAndZero((DirectUI *)0x78);
      if ( v19 )
      {
        *((_DWORD *)v19 + 29) = 1;
        *(_QWORD *)v19 = &CMenuBandMetrics::`vftable';
      }
      else
      {
        v19 = 0LL;
      }
      if ( v19 )
      {
        v20 = (struct CMenuBandMetrics **)((char *)this + 160);
        SafeRelease<CMenuBandMetrics>((char *)this + 160);
        v21 = *((_QWORD *)this + 12);
        *((_QWORD *)this + 20) = v19;
        CMenuBandMetrics::Init(v19, *(HWND *)(v21 + 16));
        v22 = *((_QWORD *)this + 20);
        v31 = *(_DWORD *)(v22 + 88);
        v30 = *(_DWORD *)(v22 + 96);
        if ( !(unsigned int)CMenuBand::_CallCB(
                              (CMenuBand *)((char *)this - 120),
                              0x38u,
                              (unsigned __int64)&v31,
                              (__int64)&v30) )
        {
          v23 = *v20;
          v24 = v30;
          *((_DWORD *)v23 + 22) = v31;
          *((_DWORD *)v23 + 24) = v24;
        }
        v25 = (CMenuToolbarBase *)*((_QWORD *)this + 10);
        if ( v25 )
          CMenuToolbarBase::SetMenuBandMetrics(v25, *v20);
        v26 = (CMenuToolbarBase *)*((_QWORD *)this + 11);
        if ( v26 )
          CMenuToolbarBase::SetMenuBandMetrics(v26, *v20);
        v6 = (CMenuBand *)((char *)this - 120);
        CMenuBand::_CallCB((CMenuBand *)((char *)this - 120), 0x10u, a4, a5);
        v27 = (HWND)*((_QWORD *)this + 7);
        *((_DWORD *)this + 54) |= 0x80000u;
        GetClientRect(v27, &Rect);
        CMenuBand::ResizeMenuBar((CMenuBand *)((char *)this - 120));
        GetClientRect(*((HWND *)this + 7), &v32);
        if ( EqualRect(&Rect, &v32) && (*((_DWORD *)this + 54) & 0x10000) != 0 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 168LL))(*((_QWORD *)this + 12));
      }
      v7 = a6;
    }
    v28 = *((_QWORD *)this + 10);
    if ( v28 )
      v8 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v28 + 24LL))(
             v28,
             a2,
             a3,
             a4,
             a5,
             v7);
    v29 = *((_QWORD *)this + 11);
    if ( v29 )
      v8 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v29 + 24LL))(
             v29,
             a2,
             a3,
             a4,
             a5,
             v7);
    --*(_DWORD *)(*((_QWORD *)this + 19) + 76LL);
  }
  else
  {
    v14 = *((_QWORD *)this + 10);
    if ( v14 && !(*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v14 + 32LL))(v14, a2) )
      v8 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(**((_QWORD **)this + 10)
                                                                                                 + 24LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a4,
             a5,
             a6);
    v15 = *((_QWORD *)this + 11);
    if ( v15 && !(*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v15 + 32LL))(v15, a2) )
      v8 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(**((_QWORD **)this + 11)
                                                                                                 + 24LL))(
             *((_QWORD *)this + 11),
             a2,
             a3,
             a4,
             a5,
             a6);
  }
  CToolBand::Release(v6);
  return v8;
}
