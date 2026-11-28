/*
 * XREFs of ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18003A440
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18003A860 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18050F4D0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180511914 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18003ABB0 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18003B91C (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x18003B9C0 (-PutTipOnTop@CMenuBandState@@QEAAXXZ.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x18003BA48 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x180054420 (-GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x18050E8E8 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x18050FA84 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x18050FB04 (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18050FBB4 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18050FC40 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180510600 (-QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180510694 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x180510B48 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051C17C (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x18051C750 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x18051CBF0 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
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
  int v23; // ebx
  unsigned int v24; // ecx
  HWND WorkerWindow; // rax
  HWND v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  LONG v30; // r12d
  HWND v31; // rcx
  int v32; // r9d
  LONG ButtonCmd; // r15d
  LONG v34; // eax
  __int64 v35; // rdx
  LONG lVal; // eax
  HWND *v37; // r13
  int v38; // r15d
  int v39; // r9d
  __int64 v40; // rdx
  int v41; // eax
  CMBMsgFilter *MessageFilter; // rax
  __int64 v43; // rcx
  __int64 v44; // rcx
  unsigned int v45; // r8d
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // r8d
  const struct _GUID *v52; // r8
  bool v53; // zf
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  CMenuBandState *v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rcx
  struct CMenuBandMetrics **v63; // rsi
  CMenuToolbarBase *v64; // rcx
  CMenuToolbarBase *v65; // rcx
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
              || (v23 = GetSystemMetrics(40) != 0, (GetWindowLongW(hWnd, -20) & 0x400000) == v23) )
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
        v22 = (int)IUnknown_Exec(ppvOut, hWnd, 1LL, v8, a5, a6) < 0;
        (*(void (**)(void))(*(_QWORD *)ppvOut + 16LL))();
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
      v43 = *((_QWORD *)this + 22);
      *((_DWORD *)this + 67) = a4;
      if ( v43 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v43 + 72LL))(v43, a4, 1LL);
      v44 = *((_QWORD *)this + 23);
      if ( v44 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v44 + 72LL))(v44, v8, 1LL);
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
          v37 = (HWND *)*((_QWORD *)this + 22);
          if ( v37 )
          {
            if ( a4 == -1 )
            {
              CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), 0LL);
            }
            else
            {
              v38 = 1;
              if ( a4 == -2 )
                v37 = (HWND *)*((_QWORD *)this + 23);
              CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), (struct CMenuToolbarBase *)v37);
              LODWORD(lParam) = 0;
              CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v8, v39, lParam);
              v40 = *((_QWORD *)this + 24);
              if ( v40 )
              {
                if ( v8 == -2 )
                {
                  v38 = 0;
                  v41 = SendMessageW(v37[2], 0x418u, 0LL, 0LL);
                  v40 = *((_QWORD *)this + 24);
                  v8 = v41 - 1;
                }
                NotifyWinEvent(0x8005u, *(HWND *)(v40 + 16), -4, (v38 << 31) | (v8 + 1));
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
          v27 = *((_QWORD *)this + 23);
          if ( v27 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 56LL))(v27) )
              return 0LL;
          }
          v28 = *((_QWORD *)this + 22);
          if ( v28 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v28 + 56LL))(v28) )
              return 0LL;
          }
          if ( !*((_QWORD *)this + 24) )
            CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), *((struct CMenuToolbarBase **)this + 22));
          if ( (*((_DWORD *)this + 74) & 0x20000) == 0 )
            return 0LL;
          v29 = *((_QWORD *)this + 24);
          if ( !v29 )
            return 0LL;
          v30 = a5->lVal;
          v31 = *(HWND *)(v29 + 16);
          if ( (v8 & 4) != 0 )
          {
            ButtonCmd = GetButtonCmd(v31, v30);
          }
          else
          {
            v34 = SendMessageW(v31, 0x419u, a5->lVal, 0LL);
            ButtonCmd = a5->lVal;
            v30 = v34;
          }
          if ( (v8 & 1) != 0 )
          {
            LODWORD(lParam) = 0;
            CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v30, v32, lParam);
            v35 = *((_QWORD *)this + 24);
            if ( !v35 )
              return 0LL;
            NotifyWinEvent(0x8005u, *(HWND *)(v35 + 16), -4, (v30 + 1) | 0x80000000);
          }
          CMenuToolbarBase::PopupHelper(*((CMenuToolbarBase **)this + 24), ButtonCmd, v8 & 2);
          return 0LL;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          *((_DWORD *)this + 74) = v7 & 0xFFFFEFFF;
          WorkerWindow = CMenuBandState::GetWorkerWindow(*((CMenuBandState **)this + 29), 0LL);
          v26 = WorkerWindow;
          if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) )
            SetWindowPos(v26, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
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
          v24 = v7 & 0xFFFFEFFF;
        }
        else
        {
          v24 = v7 | 0x1000;
        }
        *((_DWORD *)this + 74) = v24;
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
  v45 = a3 - 17;
  if ( !v45 )
  {
    if ( a5 && a5->vt == 13 && a5->llVal )
    {
      v63 = (struct CMenuBandMetrics **)((char *)this + 240);
      SafeRelease<CMenuBandMetrics>((char *)this + 240);
      (**(void (__fastcall ***)(LONGLONG, __int64 *, char *))a5->llVal)(a5->llVal, &qword_180623DF8, (char *)this + 240);
      v64 = (CMenuToolbarBase *)*((_QWORD *)this + 20);
      *((_DWORD *)this + 74) |= 0x80000u;
      if ( v64 )
        CMenuToolbarBase::SetMenuBandMetrics(v64, *v63);
      v65 = (CMenuToolbarBase *)*((_QWORD *)this + 21);
      if ( v65 )
        CMenuToolbarBase::SetMenuBandMetrics(v65, *v63);
      return 0LL;
    }
    return 2147942487LL;
  }
  v46 = v45 - 1;
  if ( !v46 )
  {
    if ( a5 && a5->vt == 0x4000 && (v7 & 1) == 0 )
      *((_QWORD *)this + 29) = a5->llVal;
    return 0LL;
  }
  v47 = v46 - 1;
  if ( v47 )
  {
    v48 = v47 - 1;
    if ( !v48 )
    {
      v61 = *((_QWORD *)this + 21);
      if ( v61 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v61 + 232LL))(v61, 1LL);
      v62 = *((_QWORD *)this + 20);
      if ( v62 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v62 + 232LL))(v62, 1LL);
      return 0LL;
    }
    v49 = v48 - 1;
    if ( !v49 )
    {
      v60 = *((_QWORD *)this + 29);
      if ( v60 )
        *(_DWORD *)(v60 + 12) = 1;
      return 0LL;
    }
    v50 = v49 - 1;
    if ( !v50 )
    {
      v59 = *((_QWORD *)this + 29);
      if ( v59 && (*(_BYTE *)(v59 + 72) & 2) == 0 )
        CMenuBand::_CancelMode((CMenuBand *)((char *)this - 40), 1u);
      return 0LL;
    }
    v51 = v50 - 1;
    if ( !v51 )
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
        v58 = (CMenuBandState *)*((_QWORD *)this + 29);
        if ( v58 )
          CMenuBandState::PutTipOnTop(v58);
      }
      return 0LL;
    }
    v52 = (const struct _GUID *)(v51 - 1);
    if ( (_DWORD)v52 )
    {
      v53 = (_DWORD)v52 == 1;
      goto LABEL_94;
    }
    v55 = *((_QWORD *)this + 22);
    if ( !v55 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v55 + 32LL))(v55, a5->llVal) )
    {
      v57 = *((_QWORD *)this + 23);
      if ( !v57 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v57 + 32LL))(v57, a5->llVal) )
        goto LABEL_105;
      v56 = *((_QWORD *)this + 23);
    }
    else
    {
      v56 = *((_QWORD *)this + 22);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v56 + 112LL))(v56, v8);
LABEL_105:
    IUnknown_OnSelect(*((struct IUnknown **)this - 4), 0, v52);
    return 0LL;
  }
  v53 = (v7 & 0x10) == 0;
LABEL_94:
  if ( !v53 )
    return 0LL;
  v54 = *((_QWORD *)this + 24);
  if ( v54 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v54 + 56LL))(v54) )
      return 0LL;
  }
  return 1LL;
}
