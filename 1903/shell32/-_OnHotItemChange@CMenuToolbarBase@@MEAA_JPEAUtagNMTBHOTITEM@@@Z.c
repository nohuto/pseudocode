/*
 * XREFs of ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18051DFC0
 * Callers:
 *     ?_OnHotItemChange@CMenuStaticToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180527A80 (-_OnHotItemChange@CMenuStaticToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x180095CAC (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805100F8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x180510154 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x18051D084 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z @ 0x18051DB7C (-_FireEvent@CMenuToolbarBase@@IEAAXE@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x18051DCF8 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x18051F9F8 (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnHotItemChange(CMenuToolbarBase *this, struct tagNMTBHOTITEM *a2)
{
  __int64 v3; // rbp
  __int64 v4; // rdx
  DWORD dwFlags; // eax
  int v7; // ecx
  int v8; // eax
  const struct _GUID *v9; // r8
  DWORD v10; // eax
  CMenuBandState *v11; // rcx
  int v12; // eax
  HWND v13; // rcx
  HWND v14; // rcx
  __int64 v15; // rdx
  __int64 idNew; // rdx
  __int64 v17; // rdx
  unsigned int v18; // r9d
  char v19; // si
  int v20; // esi
  __int64 v21; // rax
  int v22; // edx
  CMenuBandState *v23; // rcx
  CMenuBandState *v24; // rcx

  v3 = 0LL;
  v4 = *((_QWORD *)this + 5);
  if ( (*(_DWORD *)(v4 + 304) & 0x40000) != 0 )
  {
    dwFlags = a2->dwFlags;
    if ( (dwFlags & 0x10) != 0 )
    {
      v7 = *((_DWORD *)this + 30);
      if ( (v7 & 8) == 0 || a2->idNew )
      {
        *((_DWORD *)this + 30) = v7 | 0x80000;
        dwFlags = a2->dwFlags;
      }
    }
    if ( (dwFlags & 0x20) != 0 )
      *((_DWORD *)this + 30) &= ~0x80000u;
  }
  v8 = *(_DWORD *)(v4 + 336);
  if ( (v8 & 2) != 0 && (v8 & 0x20000) != 0 && (*((_DWORD *)this + 30) & 0x800) == 0 )
  {
    KillTimer(*((HWND *)this + 2), 0x8003uLL);
    KillTimer(*((HWND *)this + 2), 0x800BuLL);
    KillTimer(*((HWND *)this + 2), 0x8009uLL);
    v10 = a2->dwFlags;
    if ( (v10 & 0x20) == 0 )
    {
      CMenuBand::SetTracked(*((CMenuBand **)this + 5), (HWND *)this);
      v11 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( v11 )
        CMenuBandState::HideTooltip(v11, 0);
      CMenuToolbarBase::_SetTimer(this, 32779);
      v10 = a2->dwFlags;
      if ( (v10 & 0x20) == 0 )
      {
        v12 = SendMessageW(*((HWND *)this + 2), 0x419u, a2->idNew, 0LL);
        NotifyWinEvent(
          0x8005u,
          *((HWND *)this + 2),
          -4,
          (v12 + 1) | ((*((_DWORD *)this + 12) & 0x10000000) != 0 ? 0x80000000 : 0));
        v10 = a2->dwFlags;
      }
    }
    if ( (v10 & 4) != 0 )
    {
      KillTimer(*((HWND *)this + 2), 0x8001uLL);
      v13 = (HWND)*((_QWORD *)this + 2);
      *((_DWORD *)this + 14) = -1;
      KillTimer(v13, 0x8008uLL);
      goto LABEL_63;
    }
    if ( (v10 & 2) == 0 )
    {
      if ( (v10 & 0x20) != 0 )
      {
        (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 48LL))(
          this,
          (unsigned int)a2->idOld,
          1LL);
        if ( *((_DWORD *)this + 14) != -1 && (*((_BYTE *)this + 120) & 0x20) == 0 )
        {
          KillTimer(*((HWND *)this + 2), 0x8001uLL);
          *((_DWORD *)this + 14) = -1;
        }
        v24 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
        if ( v24 )
          CMenuBandState::HideTooltip(v24, 0);
        goto LABEL_63;
      }
      idNew = (unsigned int)a2->idNew;
      if ( (_DWORD)idNew != *(_DWORD *)(*((_QWORD *)this + 5) + 144LL) || *((_DWORD *)this + 14) != -1 )
      {
        if ( (*((_BYTE *)this + 120) & 2) != 0 )
        {
          if ( (*((_BYTE *)this + 120) & 0x20) != 0 )
            goto LABEL_63;
          (*(void (__fastcall **)(CMenuToolbarBase *, __int64, _QWORD))(*(_QWORD *)this + 48LL))(this, idNew, 0LL);
          if ( *((_DWORD *)this + 14) != -1 )
          {
            KillTimer(*((HWND *)this + 2), 0x8001uLL);
            *((_DWORD *)this + 14) = -1;
          }
          v19 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                  this,
                  (unsigned int)a2->idNew);
          KillTimer(*((HWND *)this + 2), 0x8008uLL);
          v20 = v19 & 8;
          if ( !v20 )
          {
            CMenuToolbarBase::_SetTimer(this, 32776);
            CMenuToolbarBase::_FireEvent(this, 1u);
          }
          if ( (a2->dwFlags & 1) == 0 )
            goto LABEL_63;
          v21 = *((_QWORD *)this + 5);
          v22 = a2->idNew;
          if ( *(_DWORD *)(v21 + 144) == v22 )
            goto LABEL_63;
          if ( v20 || (*(_BYTE *)(v21 + 336) & 0x10) != 0 )
          {
            if ( *((_DWORD *)this + 16) != 1
              || (*((_BYTE *)this + 120) & 1) != 0 && (*(_DWORD *)(v21 + 336) & 0x200000) != 0
              || !v20 )
            {
              if ( (unsigned int)CMenuToolbarBase::_SetTimer(this, 32769) )
              {
                if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                        this,
                        (unsigned int)a2->idNew) & 8) != 0 )
                  *((_DWORD *)this + 14) = a2->idNew;
                else
                  *((_DWORD *)this + 14) = -1;
              }
            }
            else
            {
              CMenuToolbarBase::PostPopup((CMenuBand **)this, v22, 0, 0);
            }
          }
          if ( (*((_BYTE *)this + 120) & 1) != 0 && a2->idNew == *((_DWORD *)this + 15) )
            CMenuToolbarBase::_SetTimer(this, 32771);
          goto LABEL_55;
        }
        if ( (unsigned int)CMenuToolbarBase::_HandleObscuredItem(this, idNew) )
        {
          v3 = 1LL;
        }
        else
        {
          v17 = (unsigned int)a2->idNew;
          v18 = *(_DWORD *)(*((_QWORD *)this + 5) + 336LL);
          if ( (v18 & 0x10) != 0 )
            CMenuToolbarBase::PostPopup((CMenuBand **)this, v17, 0, (v18 >> 10) & 1);
          else
            (*(void (__fastcall **)(CMenuToolbarBase *, __int64, _QWORD))(*(_QWORD *)this + 48LL))(this, v17, 0LL);
        }
      }
LABEL_63:
      if ( (a2->dwFlags & 0x20) == 0 )
        IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 5) + 8LL), 5u, v9);
      return v3;
    }
    KillTimer(*((HWND *)this + 2), 0x8001uLL);
    v14 = (HWND)*((_QWORD *)this + 2);
    *((_DWORD *)this + 14) = -1;
    KillTimer(v14, 0x8008uLL);
    if ( (*((_BYTE *)this + 120) & 2) != 0 || !(unsigned int)CMenuToolbarBase::_HandleObscuredItem(this, a2->idNew) )
    {
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(
        this,
        (unsigned int)a2->idNew,
        0LL);
      if ( (*((_BYTE *)this + 120) & 1) == 0 )
        goto LABEL_55;
      v15 = *((unsigned int *)this + 15);
      if ( a2->idNew != (_DWORD)v15 )
        goto LABEL_55;
      (*(void (__fastcall **)(CMenuToolbarBase *, __int64, __int64))(*(_QWORD *)this + 96LL))(this, v15, 25LL);
      (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
    }
    v3 = 1LL;
LABEL_55:
    v23 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
    if ( v23 )
      CMenuBandState::HideTooltip(v23, 0);
    CMenuToolbarBase::_SetTimer(this, 32779);
    goto LABEL_63;
  }
  return v3;
}
