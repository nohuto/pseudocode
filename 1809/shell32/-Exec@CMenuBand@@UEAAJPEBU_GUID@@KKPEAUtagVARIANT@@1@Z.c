/*
 * XREFs of ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800CED50
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1800CF170 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18050DCA0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1805100D4 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800CD180 (-GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800CF4C0 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1800D0234 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x1800D02E0 (-PutTipOnTop@CMenuBandState@@QEAAXXZ.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x1800D0368 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x18050D0C8 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x18050E254 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x18050E2D4 (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18050E384 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18050E410 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050EDD0 (-QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x18050EE60 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18050F308 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051A8DC (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x18051AEB0 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x18051B350 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 */

__int64 __fastcall CMenuBand::Exec(
        CMenuBand *this,
        struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v7; // ecx
  unsigned int v8; // r14d
  LONG v9; // edi
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  IUnknown *v21; // rcx
  BOOL v22; // r14d
  __int64 v23; // rdx
  int v24; // ebx
  unsigned int v25; // ecx
  HWND WorkerWindow; // rax
  HWND v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  LONG v31; // r12d
  HWND v32; // rcx
  int v33; // r9d
  LONG ButtonCmd; // r15d
  LONG v35; // eax
  __int64 v36; // rdx
  LONG lVal; // eax
  HWND *v38; // r13
  int v39; // r15d
  int v40; // r9d
  __int64 v41; // rdx
  int v42; // eax
  CMBMsgFilter *MessageFilter; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // r8d
  unsigned int v52; // r8d
  const struct _GUID *v53; // r8
  bool v54; // zf
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  CMenuBandState *v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rcx
  struct CMenuBandMetrics **v64; // rsi
  CMenuToolbarBase *v65; // rcx
  CMenuToolbarBase *v66; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-48h]
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-20h] BYREF

  v7 = *((_DWORD *)this + 74);
  v8 = a4;
  hWnd = (HWND)a2;
  if ( (v7 & 0x40000) != 0 )
    return 2147500037LL;
  v9 = 0;
  if ( !a2 )
    return 2147746052LL;
  v10 = *(_QWORD *)&CGID_MENUDESKBAR.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_MENUDESKBAR.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)CGID_MENUDESKBAR.Data4 - *(_QWORD *)a2->Data4;
  if ( !v10 )
  {
    if ( a3 == 1 )
    {
      if ( !a6 )
        return 0LL;
      a6->vt = 3;
      if ( (*((_BYTE *)this + 296) & 1) != 0 )
      {
        v22 = 1;
      }
      else
      {
        v21 = (IUnknown *)*((_QWORD *)this - 4);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               v21,
               (const GUID *const)&SID_SMenuPopup,
               &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
               &ppvOut) < 0 )
        {
LABEL_34:
          if ( (*((_WORD *)this + 149) & 1) == ((a6->lVal & 0xFFFFFFFD) == 0) )
            return 0LL;
LABEL_35:
          if ( (*((_DWORD *)this + 74) & 0x10000) != 0 )
          {
            if ( (int)CMenuBand::GetWindow((CMenuBand *)((char *)this - 24), &hWnd) < 0
              || (v24 = GetSystemMetrics(40) != 0, (GetWindowLongW(hWnd, -20) & 0x400000) == v24) )
            {
              v9 = 2;
            }
            a6->lVal = v9;
          }
          else
          {
            a6->lVal = 3;
          }
          return 0LL;
        }
        v22 = (int)IUnknown_Exec(ppvOut, hWnd, 1LL) < 0;
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 16LL))(ppvOut, v23);
      }
      if ( v22 )
        goto LABEL_35;
      goto LABEL_34;
    }
    return 2147746052LL;
  }
  v11 = *(_QWORD *)&CLSID_MenuBand.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CLSID_MenuBand.Data1 == *(_QWORD *)&a2->Data1 )
    v11 = *(_QWORD *)CLSID_MenuBand.Data4 - *(_QWORD *)a2->Data4;
  if ( v11 )
    return 2147746052LL;
  if ( a3 > 0x10000000 )
    return 0LL;
  if ( a3 == 0x10000000 )
  {
    CMenuBand::InvalidateItem((CMenuBand *)((char *)this + 72), 0LL, 1u);
    return 0LL;
  }
  if ( a3 <= 0x10 )
  {
    if ( a3 == 16 )
    {
      v44 = *((_QWORD *)this + 22);
      *((_DWORD *)this + 67) = a4;
      if ( v44 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v44 + 72LL))(v44, a4, 1LL);
      v45 = *((_QWORD *)this + 23);
      if ( v45 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v45 + 72LL))(v45, v8, 1LL);
      return 0LL;
    }
    v13 = a3 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        MessageFilter = GetMessageFilter();
        CMBMsgFilter::RetakeCapture(MessageFilter);
        return 0LL;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 2;
        if ( !v16 )
        {
          if ( a5 && a5->vt == 3 )
          {
            lVal = a5->lVal;
            *((_DWORD *)this + 74) = v7 | 0x1000000;
            *((_DWORD *)this + 27) = lVal;
          }
          v38 = (HWND *)*((_QWORD *)this + 22);
          if ( v38 )
          {
            if ( a4 == -1 )
            {
              CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), 0LL);
            }
            else
            {
              v39 = 1;
              if ( a4 == -2 )
                v38 = (HWND *)*((_QWORD *)this + 23);
              CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), (struct CMenuToolbarBase *)v38);
              LODWORD(lParam) = 0;
              CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v8, v40, lParam);
              v41 = *((_QWORD *)this + 24);
              if ( v41 )
              {
                if ( v8 == -2 )
                {
                  v39 = 0;
                  v42 = SendMessageW(v38[2], 0x418u, 0LL, 0LL);
                  v41 = *((_QWORD *)this + 24);
                  v8 = v42 - 1;
                }
                NotifyWinEvent(0x8005u, *(HWND *)(v41 + 16), -4, (v39 << 31) | (v8 + 1));
              }
            }
          }
          return 0LL;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          if ( !a5 )
            return 0LL;
          if ( a5->vt != 3 )
            return 0LL;
          v28 = *((_QWORD *)this + 23);
          if ( v28 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v28 + 56LL))(v28) )
              return 0LL;
          }
          v29 = *((_QWORD *)this + 22);
          if ( v29 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v29 + 56LL))(v29) )
              return 0LL;
          }
          if ( !*((_QWORD *)this + 24) )
            CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), *((struct CMenuToolbarBase **)this + 22));
          if ( (*((_DWORD *)this + 74) & 0x20000) == 0 )
            return 0LL;
          v30 = *((_QWORD *)this + 24);
          if ( !v30 )
            return 0LL;
          v31 = a5->lVal;
          v32 = *(HWND *)(v30 + 16);
          if ( (v8 & 4) != 0 )
          {
            ButtonCmd = GetButtonCmd(v32, v31);
          }
          else
          {
            v35 = SendMessageW(v32, 0x419u, a5->lVal, 0LL);
            ButtonCmd = a5->lVal;
            v31 = v35;
          }
          if ( (v8 & 1) != 0 )
          {
            LODWORD(lParam) = 0;
            CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v31, v33, lParam);
            v36 = *((_QWORD *)this + 24);
            if ( !v36 )
              return 0LL;
            NotifyWinEvent(0x8005u, *(HWND *)(v36 + 16), -4, (v31 + 1) | 0x80000000);
          }
          CMenuToolbarBase::PopupHelper(*((CMenuToolbarBase **)this + 24), ButtonCmd, v8 & 2);
          return 0LL;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          *((_DWORD *)this + 74) = v7 & 0xFFFFEFFF;
          WorkerWindow = CMenuBandState::GetWorkerWindow(*((CMenuBandState **)this + 29), 0LL);
          v27 = WorkerWindow;
          if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) )
            SetWindowPos(v27, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
          return 0LL;
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 == 1 )
            {
              if ( a6 )
              {
                a6->vt = 11;
                a6->iVal = -((*((_DWORD *)this + 74) & 0x10000) != 0);
              }
            }
            return 0LL;
          }
          v25 = v7 & 0xFFFFEFFF;
        }
        else
        {
          v25 = v7 | 0x1000;
        }
        *((_DWORD *)this + 74) = v25;
      }
      else
      {
        *((_DWORD *)this + 74) = v7 & 0xFFFFFDFF | (a4 != 0 ? 0x200 : 0);
      }
      return 0LL;
    }
    if ( a6 )
    {
      if ( *((_QWORD *)this + 30) )
      {
        a6->vt = 13;
        CMenuBandMetrics::QueryInterface(
          *((CMenuBandMetrics **)this + 30),
          &GUID_00000000_0000_0000_c000_000000000046,
          &a6->byref);
        return 0LL;
      }
      return 2147500037LL;
    }
    return 2147942487LL;
  }
  v46 = a3 - 17;
  if ( !v46 )
  {
    if ( a5 && a5->vt == 13 && a5->llVal )
    {
      v64 = (struct CMenuBandMetrics **)((char *)this + 240);
      SafeRelease<CMenuBandMetrics>((char *)this + 240);
      (**(void (__fastcall ***)(LONGLONG, __int64 *, char *))a5->llVal)(a5->llVal, &qword_18061F8C8, (char *)this + 240);
      v65 = (CMenuToolbarBase *)*((_QWORD *)this + 20);
      *((_DWORD *)this + 74) |= 0x80000u;
      if ( v65 )
        CMenuToolbarBase::SetMenuBandMetrics(v65, *v64);
      v66 = (CMenuToolbarBase *)*((_QWORD *)this + 21);
      if ( v66 )
        CMenuToolbarBase::SetMenuBandMetrics(v66, *v64);
      return 0LL;
    }
    return 2147942487LL;
  }
  v47 = v46 - 1;
  if ( !v47 )
  {
    if ( a5 && a5->vt == 0x4000 && (v7 & 1) == 0 )
      *((_QWORD *)this + 29) = a5->llVal;
    return 0LL;
  }
  v48 = v47 - 1;
  if ( v48 )
  {
    v49 = v48 - 1;
    if ( !v49 )
    {
      v62 = *((_QWORD *)this + 21);
      if ( v62 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v62 + 232LL))(v62, 1LL);
      v63 = *((_QWORD *)this + 20);
      if ( v63 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v63 + 232LL))(v63, 1LL);
      return 0LL;
    }
    v50 = v49 - 1;
    if ( !v50 )
    {
      v61 = *((_QWORD *)this + 29);
      if ( v61 )
        *(_DWORD *)(v61 + 12) = 1;
      return 0LL;
    }
    v51 = v50 - 1;
    if ( !v51 )
    {
      v60 = *((_QWORD *)this + 29);
      if ( v60 && (*(_BYTE *)(v60 + 72) & 2) == 0 )
        CMenuBand::_CancelMode((CMenuBand *)((char *)this - 40), 1u);
      return 0LL;
    }
    v52 = v51 - 1;
    if ( !v52 )
    {
      if ( (v7 & 0x20000) != 0 )
      {
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 4),
               (const GUID *const)&SID_SMenuPopup,
               &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
               &ppvOut) >= 0 )
        {
          hWnd = 0LL;
          (*(void (__fastcall **)(void *, HWND *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 64LL))(
            ppvOut,
            &hWnd,
            0LL,
            v8 != 0 ? 100 : 36);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        if ( (*((_BYTE *)this + 296) & 0x10) != 0 && *((_QWORD *)this + 24) )
          IUnknown_QueryServiceExec(*((_QWORD *)this + 34), &SID_SMenuBandChild, &CLSID_MenuBand, 23LL, v8, 0LL, 0LL);
        v59 = (CMenuBandState *)*((_QWORD *)this + 29);
        if ( v59 )
          CMenuBandState::PutTipOnTop(v59);
      }
      return 0LL;
    }
    v53 = (const struct _GUID *)(v52 - 1);
    if ( (_DWORD)v53 )
    {
      v54 = (_DWORD)v53 == 1;
      goto LABEL_94;
    }
    v56 = *((_QWORD *)this + 22);
    if ( !v56 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v56 + 32LL))(v56, a5->llVal) )
    {
      v58 = *((_QWORD *)this + 23);
      if ( !v58 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v58 + 32LL))(v58, a5->llVal) )
        goto LABEL_105;
      v57 = *((_QWORD *)this + 23);
    }
    else
    {
      v57 = *((_QWORD *)this + 22);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v57 + 112LL))(v57, v8);
LABEL_105:
    IUnknown_OnSelect(*((struct IUnknown **)this - 4), 0, v53);
    return 0LL;
  }
  v54 = (v7 & 0x10) == 0;
LABEL_94:
  if ( !v54 )
    return 0LL;
  v55 = *((_QWORD *)this + 24);
  if ( v55 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v55 + 56LL))(v55) )
      return 0LL;
  }
  return 1LL;
}
