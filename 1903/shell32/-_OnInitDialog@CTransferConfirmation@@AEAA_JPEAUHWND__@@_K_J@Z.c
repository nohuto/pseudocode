/*
 * XREFs of ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803B887C
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803B6480 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000F948 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015FCC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180017770 (SHFormatResMessageArgAlloc.c)
 *     LoadIconWithScaleDown @ 0x18007F884 (LoadIconWithScaleDown.c)
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x1800AE70C (-SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801ACB00 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x1801F0790 (-SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x180240200 (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x180381538 (-CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z.c)
 *     ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z @ 0x18038210C (-ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z.c)
 *     ?GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x1803B3C14 (-GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?SetDialogDescriptionText@CTransferConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z @ 0x1803B5ED8 (-SetDialogDescriptionText@CTransferConfirmation@@AEAA-AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z.c)
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1803B63D4 (-_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1803B6520 (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803B6B90 (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803B96E4 (-_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803B977C (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ @ 0x1803B9AB8 (-_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z @ 0x1803B9C04 (-_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_OnInitDialog(CTransferConfirmation *this, unsigned __int16 *a2)
{
  _DWORD *v4; // r13
  HWND *v5; // rsi
  unsigned __int16 v6; // r8
  __int64 v7; // rdx
  HWND DlgItem; // r14
  SHSTOCKICONID v9; // ecx
  WPARAM *v10; // rsi
  HRESULT IconWithScaleDown; // eax
  int v12; // r8d
  HWND v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // r12d
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  HWND v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  int v37; // edx
  HWND v38; // rax
  struct tagRECT *v39; // rax
  int v40; // edx
  HWND v41; // rax
  unsigned int v42; // esi
  int v43; // r14d
  unsigned int v44; // eax
  unsigned int v45; // esi
  HWND v46; // rax
  struct tagPOINT *v47; // r9
  HWND v48; // rsi
  UINT v49; // esi
  int *v50; // rsi
  __int64 v51; // r15
  HWND v52; // rax
  int v53; // eax
  UINT uFlags; // edx
  __int64 v55; // rax
  __int64 v56; // rax
  HWND v57; // rax
  __int64 v58; // rcx
  HWND v59; // rax
  __int64 v60; // rcx
  __int64 v61; // r8
  HICON *phico; // [rsp+20h] [rbp-60h]
  LPCWSTR lpString[2]; // [rsp+40h] [rbp-40h] BYREF
  UINT uElapse[2]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT v66; // [rsp+58h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF

  CTransferConfirmation::_CalculateMetrics(this, (HWND)a2);
  v4 = (_DWORD *)((char *)this + 140);
  *(_QWORD *)uElapse = 0LL;
  GetWindowRect((HWND)a2, (LPRECT)((char *)this + 140));
  v5 = (HWND *)((char *)this + 408);
  if ( (int)SHCreateInfotipControl((HWND)a2, (HWND *)this + 51) >= 0 )
  {
    SHInitializeInfotipControl(*v5);
    SendMessageW(*v5, 0x418u, 0LL, *((_DWORD *)this + 37) - *v4);
  }
  v7 = *((unsigned int *)this + 42);
  if ( (_DWORD)v7
    && (int)TResourceStringAllocCopyEx<unsigned short *>(
              hinst,
              v7,
              v6,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              phico,
              (char *)lpString) >= 0 )
  {
    SetWindowTextW((HWND)a2, lpString[0]);
    LocalFree((HLOCAL)lpString[0]);
  }
  DlgItem = GetDlgItem((HWND)a2, 12297);
  GetClientRect(DlgItem, &Rect);
  v9 = *((_DWORD *)this + 45);
  if ( v9 == -1 )
  {
    if ( !*((_DWORD *)this + 43) )
      goto LABEL_14;
    v10 = (WPARAM *)((char *)this + 184);
    v12 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left >= Rect.bottom - Rect.top )
      v12 = Rect.bottom - Rect.top;
    IconWithScaleDown = LoadIconWithScaleDown(
                          hinst,
                          (PCWSTR)*((unsigned __int16 *)this + 86),
                          v12,
                          v12,
                          (HICON *)this + 23);
  }
  else
  {
    v10 = (WPARAM *)((char *)this + 184);
    IconWithScaleDown = GetStockIcon(v9, 0x100u, (HICON *)this + 23);
  }
  if ( IconWithScaleDown >= 0 )
  {
    ReplaceDlgIcon((HWND)a2, 12297, *v10);
    goto LABEL_15;
  }
LABEL_14:
  ShowWindow(DlgItem, 0);
  uElapse[0] = -(Rect.right + *((_DWORD *)this + 32));
LABEL_15:
  v15 = 1;
  v16 = *(_QWORD *)((char *)this + 36) - STCONFIRM_IN_USE_STREAM;
  if ( !v16 )
    v16 = *(_QWORD *)((char *)this + 44);
  if ( !v16 )
  {
    v17 = 0;
LABEL_23:
    CTransferConfirmation::_SetupForInUseByApp(this, (HWND)a2, v17);
    goto LABEL_87;
  }
  v18 = *(_QWORD *)((char *)this + 36) - STCONFIRM_IN_USE_STORAGE;
  if ( !v18 )
    v18 = *(_QWORD *)((char *)this + 44);
  if ( !v18 )
  {
    v17 = 1;
    goto LABEL_23;
  }
  v19 = *(_QWORD *)((char *)this + 36) - STCONFIRM_FILE_NOT_FOUND;
  if ( !v19 )
    v19 = *(_QWORD *)((char *)this + 44);
  if ( !v19 )
  {
    CTransferConfirmation::_SetupForFileNotFound(this);
LABEL_86:
    CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
    goto LABEL_87;
  }
  v20 = *(_QWORD *)((char *)this + 36) - STCONFIRM_COPY_DISK_FULL;
  if ( !v20 )
    v20 = *(_QWORD *)((char *)this + 44);
  if ( !v20 )
    goto LABEL_85;
  v21 = *(_QWORD *)((char *)this + 36) - STCONFIRM_MOVE_DISK_FULL;
  if ( !v21 )
    v21 = *(_QWORD *)((char *)this + 44);
  if ( !v21 )
    goto LABEL_85;
  v22 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_DISK_FULL;
  if ( !v22 )
    v22 = *(_QWORD *)((char *)this + 44);
  if ( !v22 )
    goto LABEL_85;
  v23 = *(_QWORD *)((char *)this + 36) - STCONFIRM_OTHER_DISK_FULL;
  if ( !v23 )
    v23 = *(_QWORD *)((char *)this + 44);
  if ( !v23 )
  {
LABEL_85:
    CTransferConfirmation::_SetupForDiskFull(this, (HWND)a2);
    goto LABEL_86;
  }
  v24 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_MULTIPLE;
  if ( !v24 )
    v24 = *(_QWORD *)((char *)this + 44);
  if ( !v24 )
    goto LABEL_84;
  v25 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE;
  if ( !v25 )
    v25 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_PERMANENTDELETE_MULTIPLE + 1);
  if ( !v25 )
    goto LABEL_84;
  v26 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE;
  if ( !v26 )
    v26 = *(_QWORD *)((char *)this + 44);
  if ( !v26 )
  {
LABEL_84:
    CTransferConfirmation::_SetupForDeleteMultiple(this, v13);
    goto LABEL_87;
  }
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v14, 3u);
  v27 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_CLOUDFILE;
  if ( !v27 )
    v27 = *(_QWORD *)((char *)this + 44);
  if ( v27 )
  {
    v28 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_MULTIPLE_CLOUDFILE;
    if ( !v28 )
      v28 = *(_QWORD *)((char *)this + 44);
    if ( v28 )
    {
      v29 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_CLOUDFOLDER;
      if ( !v29 )
        v29 = *(_QWORD *)((char *)this + 44);
      if ( v29 )
      {
        v30 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
        if ( !v30 )
          v30 = *(_QWORD *)((char *)this + 44);
        if ( v30 )
        {
          v31 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
          if ( !v31 )
            v31 = *(_QWORD *)((char *)this + 44);
          if ( v31 )
          {
            v32 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
            if ( !v32 )
              v32 = *(_QWORD *)((char *)this + 44);
            if ( v32 )
            {
              if ( !*((_QWORD *)this + 24) )
                goto LABEL_87;
              goto LABEL_86;
            }
          }
        }
      }
    }
  }
  v33 = GetDlgItem((HWND)a2, 16978);
  if ( v33 )
  {
    v34 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
    if ( !v34 )
      v34 = *(_QWORD *)((char *)this + 44);
    if ( !v34 )
      goto LABEL_80;
    v35 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
    if ( !v35 )
      v35 = *(_QWORD *)((char *)this + 44);
    if ( !v35 )
      goto LABEL_80;
    v36 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
    if ( !v36 )
      v36 = *(_QWORD *)((char *)this + 44);
    if ( v36 )
      v37 = 5;
    else
LABEL_80:
      v37 = 0;
    ShowWindow(v33, v37);
  }
  CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
  v38 = GetDlgItem((HWND)a2, 6);
  if ( v38 )
  {
    SetFocus(v38);
    v15 = 0;
  }
LABEL_87:
  if ( *((_BYTE *)this + 272) )
  {
    v39 = CTransferConfirmation::SetDialogDescriptionText(this, &v66, (HWND)a2, (struct tagSIZE *)uElapse, 16992);
    v40 = 16779;
  }
  else
  {
    v39 = CTransferConfirmation::SetDialogDescriptionText(this, &v66, (HWND)a2, (struct tagSIZE *)uElapse, 16779);
    v40 = 16992;
  }
  *(struct tagRECT *)lpString = *v39;
  v41 = GetDlgItem((HWND)a2, v40);
  ShowWindow(v41, 0);
  v42 = 0;
  v43 = uElapse[1];
  v66.left = (LONG)lpString[0];
  v66.top = uElapse[1] + HIDWORD(lpString[1]) + *((_DWORD *)this + 33);
  v44 = *((_DWORD *)this + 96);
  if ( v44 )
  {
    do
    {
      lpString[0] = (LPCWSTR)0x7800000078LL;
      GenerateImage(
        *((struct IShellItem **)this + 6 * v42 + 36),
        (const struct tagSIZE *)lpString,
        (struct ISharedBitmap **)this + 6 * v42 + 41);
      v44 = *((_DWORD *)this + 96);
      ++v42;
    }
    while ( v42 < v44 );
  }
  v45 = 0;
  if ( v44 )
  {
    do
      CTransferConfirmation::_DisplayItemVertical(this, v45++, a2, (struct tagPOINT *)&v66, (struct tagSIZE *)uElapse);
    while ( v45 < *((_DWORD *)this + 96) );
    v43 = uElapse[1];
  }
  if ( (*((_BYTE *)this + 24) & 8) != 0 )
  {
    if ( *((_DWORD *)this + 28) )
    {
      lpString[0] = 0LL;
      if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 16928LL, (__int64)lpString) >= 0 )
      {
        SetDlgItemTextW((HWND)a2, 16663, lpString[0]);
        LocalFree((HLOCAL)lpString[0]);
      }
    }
    CheckDlgButton((HWND)a2, 16663, *((_DWORD *)this + 31) != 0);
  }
  else
  {
    v46 = GetDlgItem((HWND)a2, 16663);
    v48 = v46;
    if ( v46 )
    {
      ShowWindow(v46, 0);
      GetClientRect(v48, &v66);
      *((_DWORD *)this + 38) -= v66.bottom + *((_DWORD *)this + 33);
    }
  }
  v49 = uElapse[0];
  if ( uElapse[0] )
  {
    EnumChildWindows((HWND)a2, (WNDENUMPROC)ConfirmationDlgUtils::ShiftLeftCallBack, (int)uElapse[0]);
    if ( (GetWindowLongW((HWND)a2, -20) & 0x400000) == 0 )
      *((_DWORD *)this + 37) += v49;
  }
  if ( v43 )
  {
    v50 = (int *)&unk_180610A90;
    v51 = 9LL;
    do
    {
      v52 = GetDlgItem((HWND)a2, *v50);
      if ( v52 )
        ConfirmationDlgUtils::ShiftWindow(v52, 0LL, v43);
      ++v50;
      --v51;
    }
    while ( v51 );
    *((_DWORD *)this + 38) += v43;
  }
  v53 = ConfirmationDlgUtils::CenterWindow((HWND)a2, (_DWORD *)this + 35, &v66, v47);
  uFlags = 6;
  if ( v53 )
    uFlags = 4;
  SetWindowPos(
    (HWND)a2,
    0LL,
    v66.left,
    v66.top,
    *((_DWORD *)this + 37) - *v4,
    *((_DWORD *)this + 38) - *((_DWORD *)this + 36),
    uFlags);
  v55 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_ARP;
  if ( !v55 )
    v55 = *(_QWORD *)((char *)this + 44);
  if ( !v55 )
    goto LABEL_119;
  v56 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_ARP;
  if ( !v56 )
    v56 = *(_QWORD *)((char *)this + 44);
  if ( !v56 )
  {
LABEL_119:
    v57 = GetDlgItem((HWND)a2, 6);
    if ( v57 )
    {
      SetFocus(v57);
      v15 = 0;
    }
  }
  v58 = *((_QWORD *)this + 12);
  if ( v58 && (*(int (__fastcall **)(__int64, UINT *))(*(_QWORD *)v58 + 24LL))(v58, uElapse) >= 0 )
    *((_QWORD *)this + 35) = SetTimer((HWND)a2, 1uLL, uElapse[0], 0LL);
  v59 = GetDlgItem((HWND)a2, 100);
  if ( v59 )
    SendMessageW(v59, 0x160Cu, 0LL, 1LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v60, &ConflictResolution_CRUD_Open_Stop, v61);
  return v15;
}
