/*
 * XREFs of ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z @ 0x1804A4C08
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1804A4110 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1800A1360 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1804A24F4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x1804A2E88 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnWrapHotItem(
        CMenuToolbarBase *this,
        const struct tagNMTBWRAPHOTITEM *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // r8d
  CMenuBand *v7; // rcx
  int v8; // esi
  __int64 v9; // rdx
  int v10; // edx
  HWND v11; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-18h]

  v4 = *((_DWORD *)this + 30);
  if ( (v4 & 0x80u) != 0 )
    return 0LL;
  v7 = (CMenuBand *)*((_QWORD *)this + 5);
  v8 = 0;
  if ( !*((_QWORD *)v7 + 29) || *((_QWORD *)v7 + 27) == *((_QWORD *)v7 + 28) && (v4 & 1) == 0 )
    return 0LL;
  *((_DWORD *)this + 30) = v4 | 0x80;
  if ( (*(_DWORD *)(*((_QWORD *)v7 + 29) + 48LL) & 0x10000000) != 0
    && (v9 = *((_QWORD *)v7 + 28), (*(_DWORD *)(v9 + 120) & 0x10000) == 0)
    || (v9 = *((_QWORD *)v7 + 27), (*(_DWORD *)(v9 + 120) & 0x10000) == 0) )
  {
    CMenuBand::SetTracked(v7, (HWND *)v9);
  }
  v10 = *((_DWORD *)a2 + 7);
  if ( v10 < 0 )
  {
    v11 = *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 5) + 232LL) + 16LL);
    v8 = SendMessageW(v11, 0x418u, 0LL, 0LL) - 1;
    if ( (unsigned int)GetButtonCmd(v11, v8) == *((_DWORD *)this + 15) )
      --v8;
    v10 = *((_DWORD *)a2 + 7);
  }
  LODWORD(lParam) = *((_DWORD *)a2 + 8);
  CMenuToolbarBase::SetHotItem(*(HWND **)(*((_QWORD *)this + 5) + 232LL), v10, v8, a4, lParam);
  *((_DWORD *)this + 30) &= ~0x80u;
  return 1LL;
}
