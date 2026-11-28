/*
 * XREFs of ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1804A4110
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800A3150 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1804A9CC0 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1800A1360 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x1800A275C (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800A3CC4 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180497CCC (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x180498120 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x1804990E0 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x1804A354C (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 *     ?_OnDupAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBDUPACCELERATOR@@@Z @ 0x1804A39AC (-_OnDupAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBDUPACCELERATOR@@@Z.c)
 *     ?_OnKey@CMenuToolbarBase@@IEAAHHII@Z @ 0x1804A3EE8 (-_OnKey@CMenuToolbarBase@@IEAAHHII@Z.c)
 *     ?_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z @ 0x1804A4A68 (-_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z.c)
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z @ 0x1804A4C08 (-_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x1804A52D4 (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnNotify(CMenuToolbarBase *this, struct tagNMHDR *a2)
{
  __int64 v4; // rdx
  struct CMBMsgFilter *MessageFilter; // rbp
  const struct _GUID *v6; // r8
  __int64 v7; // rbx
  UINT code; // eax
  WPARAM hwndFrom_low; // rsi
  unsigned int v12; // eax
  UINT v13; // ebx
  int v14; // eax
  __int64 v15; // rcx
  int hwndFrom; // eax
  __int64 v17; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pwszSrc[264]; // [rsp+40h] [rbp-238h] BYREF

  v17 = 0LL;
  MessageFilter = GetMessageFilter();
  if ( a2->code == -22 )
  {
    CMenuToolbarBase::_RefreshTheme(this);
LABEL_7:
    v7 = v17;
    goto LABEL_8;
  }
  if ( a2->code != -12
    || *(char *)(*((_QWORD *)this + 5) + 304LL) < 0
    && !(*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64, __int64 *, struct tagNMHDR *))(*(_QWORD *)this + 96LL))(
          this,
          LODWORD(a2[2].idFrom),
          50LL,
          &v17,
          a2) )
  {
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, struct tagNMHDR *))(*(_QWORD *)this + 296LL))(this, a2);
  v17 = v7;
LABEL_8:
  if ( v7 || (*((_BYTE *)MessageFilter + 520) & 0x10) != 0 )
  {
    code = a2->code;
    if ( code <= 0xFFFFFD3A )
    {
      if ( code == -710 )
        return (*(__int64 (__fastcall **)(CMenuToolbarBase *, struct tagNMHDR *))(*(_QWORD *)this + 320LL))(this, a2);
      if ( code != -727 )
      {
        switch ( code )
        {
          case 0xFFFFFD2A:
            return CMenuToolbarBase::_OnWrapAccelerator(this, (struct tagNMTBWRAPACCELERATOR *)a2);
          case 0xFFFFFD2B:
            return CMenuToolbarBase::_OnDupAccelerator(this, (struct tagNMTBDUPACCELERATOR *)a2);
          case 0xFFFFFD2C:
            return CMenuToolbarBase::_OnWrapHotItem(this, (const struct tagNMTBWRAPHOTITEM *)a2);
          case 0xFFFFFD31:
            if ( (*((_DWORD *)this + 12) & 0x4000) != 0 )
              return v7;
            if ( !(*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, HWND, _QWORD))(*(_QWORD *)this + 280LL))(
                    this,
                    HIDWORD(a2[1].idFrom),
                    a2[1].hwndFrom,
                    LODWORD(a2[1].idFrom)) )
              return 1LL;
            break;
          case 0xFFFFFD32:
            if ( !(*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, WCHAR *, __int64))(*(_QWORD *)this + 280LL))(
                    this,
                    HIDWORD(a2[1].idFrom),
                    pwszSrc,
                    260LL) )
            {
              SHUnicodeToAnsi(pwszSrc, (PSTR)a2[1].hwndFrom, a2[1].idFrom);
              return 1LL;
            }
            break;
          case 0xFFFFFD37:
            return (*(__int64 (__fastcall **)(CMenuToolbarBase *, struct tagNMHDR *))(*(_QWORD *)this + 304LL))(
                     this,
                     a2);
          default:
            return v7;
        }
        a2[1].hwndFrom = 0LL;
      }
      return 1LL;
    }
    switch ( code )
    {
      case 0xFFFFFFEC:
        hwndFrom = (int)a2[1].hwndFrom;
        if ( hwndFrom == *((_DWORD *)this + 15) && *((_DWORD *)this + 15) != -1 )
        {
          KillTimer(*((HWND *)this + 2), 0x8003uLL);
          *((_DWORD *)this + 30) |= 0x800u;
          hwndFrom = (int)a2[1].hwndFrom;
          v7 = v17;
        }
        *((_DWORD *)this + 19) = hwndFrom;
        return v7;
      case 0xFFFFFFEE:
        if ( LODWORD(a2[1].hwndFrom) == 32 )
          return 1LL;
        if ( LODWORD(a2[1].idFrom) != -1 )
          return v7;
        v15 = *((_QWORD *)this + 5);
        if ( (*(_DWORD *)(v15 + 336) & 0x10000) != 0 )
          return v7;
        CMenuBand::_CancelMode((struct IUnknown **)v15, 1u, v6);
        break;
      case 0xFFFFFFF0:
        CMBMsgFilter::RetakeCapture(MessageFilter);
        break;
      case 0xFFFFFFF1:
        return (int)CMenuToolbarBase::_OnKey(this, v4, (int)a2[1].hwndFrom);
      case 0xFFFFFFFB:
        KillTimer(*((HWND *)this + 2), 0x8003uLL);
        KillTimer(*((HWND *)this + 2), 0x8008uLL);
        break;
      case 0xFFFFFFFE:
        hwndFrom_low = SLODWORD(a2[1].hwndFrom);
        v12 = *((_DWORD *)this + 30) & 0xFFFFF7FF;
        *((_DWORD *)this + 30) = v12;
        if ( (_DWORD)hwndFrom_low == -1 )
        {
          CMenuBand::_SubMenuOnSelect(*((CMenuBand **)this + 5), 2u);
          CMenuBand::SetTracked(*((CMenuBand **)this + 5), 0LL);
        }
        else
        {
          if ( (_DWORD)hwndFrom_low == *((_DWORD *)this + 15) )
          {
            CMBMsgFilter::RetakeCapture(MessageFilter);
            (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 96LL))(
              this,
              *((unsigned int *)this + 15),
              25LL);
            v7 = 1LL;
            if ( (*((_DWORD *)this + 12) & 0x1000) != 0 )
            {
              SendMessageW(*((HWND *)this + 2), 0x449u, 1uLL, 0LL);
              (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 240LL))(this);
              SendMessageW(*((HWND *)this + 2), 0x449u, 0LL, 0LL);
              SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
            }
            else
            {
              (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
            }
            *((_DWORD *)this + 30) |= 0x40u;
            CMenuToolbarBase::_SetTimer(this, 32774);
            goto LABEL_62;
          }
          if ( (v12 & 8) != 0 || (_DWORD)hwndFrom_low != *((_DWORD *)this + 19) )
          {
LABEL_62:
            *((_DWORD *)this + 19) = -1;
            return v7;
          }
          CMBMsgFilter::RetakeCapture(MessageFilter);
          if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                  this,
                  (unsigned int)hwndFrom_low) & 8) != 0 )
          {
            if ( *((_DWORD *)this + 20) )
            {
              if ( (_DWORD)hwndFrom_low == *((_DWORD *)this + 18) )
              {
                v13 = GetTickCount() - *((_DWORD *)this + 20);
                if ( v13 < GetDoubleClickTime() )
                {
                  PostMessageW(*((HWND *)this + 2), g_nMBExecute, hwndFrom_low, 0LL);
                  *((_DWORD *)this + 30) |= 0x40u;
                }
              }
              *((_DWORD *)this + 18) = 0;
              *((_DWORD *)this + 20) = 0;
            }
            else
            {
              *((_DWORD *)this + 20) = GetTickCount();
              *((_DWORD *)this + 18) = hwndFrom_low;
            }
          }
          v14 = *((_DWORD *)this + 30);
          if ( (v14 & 0x40) == 0 )
          {
            CMenuToolbarBase::_DropDownOrExec(this, hwndFrom_low, 0);
            v14 = *((_DWORD *)this + 30);
          }
          *((_DWORD *)this + 30) = v14 & 0xFFFFFFBF;
        }
        v7 = 1LL;
        goto LABEL_62;
      default:
        return v7;
    }
    return v17;
  }
  return a2->code == -713 && (*(_BYTE *)(*((_QWORD *)this + 5) + 336LL) & 2) != 0;
}
