/*
 * XREFs of ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180353338
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180351120 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800179B4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001E5A0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180022C44 (SHFormatResMessageArgAlloc.c)
 *     LoadIconWithScaleDown @ 0x1800A6ED0 (LoadIconWithScaleDown.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801669B0 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x1801A6DC4 (-SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z.c)
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x1801A7110 (-SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1801F1094 (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x18031914C (-CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z.c)
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x1803198E8 (-GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z.c)
 *     ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z @ 0x180319CD8 (-ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z.c)
 *     ?GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x18034EB98 (-GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x180351080 (-_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1803511BC (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803517B0 (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803540D4 (-_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180354160 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ @ 0x180354468 (-_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z @ 0x180354594 (-_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_OnInitDialog(CTransferConfirmation *this, unsigned __int16 *a2)
{
  _DWORD *v4; // r13
  int v5; // r14d
  int v6; // r12d
  HWND *v7; // rsi
  unsigned __int16 v8; // r8
  __int64 v9; // rdx
  HWND DlgItem; // r15
  SHSTOCKICONID v11; // ecx
  WPARAM *v12; // rsi
  HRESULT IconWithScaleDown; // eax
  int v14; // ecx
  int v15; // r8d
  HWND v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // r15d
  __int64 v19; // rax
  int v20; // r8d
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
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  HWND v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // edx
  HWND v41; // rax
  HWND v42; // rsi
  const unsigned __int16 *v43; // r8
  const WCHAR *v44; // rdx
  unsigned int v45; // esi
  unsigned int v46; // eax
  unsigned int v47; // esi
  HWND v48; // rax
  struct tagPOINT *v49; // r9
  HWND v50; // rsi
  int *v51; // rsi
  __int64 v52; // r14
  HWND v53; // rax
  int v54; // eax
  UINT uFlags; // edx
  __int64 v56; // rax
  __int64 v57; // rax
  HWND v58; // rax
  __int64 v59; // rcx
  HWND v60; // rax
  __int64 v61; // rcx
  HICON *phico; // [rsp+20h] [rbp-49h]
  LPCWSTR lpString; // [rsp+40h] [rbp-29h] BYREF
  UINT uElapse[2]; // [rsp+48h] [rbp-21h] BYREF
  tagRECT v66; // [rsp+50h] [rbp-19h] BYREF
  tagRECT v67; // [rsp+60h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+7h] BYREF

  CTransferConfirmation::_CalculateMetrics(this, (HWND)a2);
  v4 = (_DWORD *)((char *)this + 140);
  *(_QWORD *)uElapse = 0LL;
  v5 = 0;
  v6 = 0;
  GetWindowRect((HWND)a2, (LPRECT)((char *)this + 140));
  v7 = (HWND *)((char *)this + 408);
  if ( (int)SHCreateInfotipControl((HWND)a2, (HWND *)this + 51) >= 0 )
  {
    SHInitializeInfotipControl(*v7);
    SendMessageW(*v7, 0x418u, 0LL, *((_DWORD *)this + 37) - *v4);
  }
  v9 = *((unsigned int *)this + 42);
  if ( (_DWORD)v9
    && (int)TResourceStringAllocCopyEx<unsigned short *>(
              hinst,
              v9,
              v8,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              phico,
              (char *)&lpString) >= 0 )
  {
    SetWindowTextW((HWND)a2, lpString);
    LocalFree((HLOCAL)lpString);
  }
  DlgItem = GetDlgItem((HWND)a2, 12297);
  GetClientRect(DlgItem, &Rect);
  v11 = *((_DWORD *)this + 45);
  if ( v11 == -1 )
  {
    v14 = *((_DWORD *)this + 43);
    if ( !v14 )
      goto LABEL_14;
    v12 = (WPARAM *)((char *)this + 184);
    v15 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left >= Rect.bottom - Rect.top )
      v15 = Rect.bottom - Rect.top;
    IconWithScaleDown = LoadIconWithScaleDown(hinst, (PCWSTR)(unsigned __int16)v14, v15, v15, (HICON *)this + 23);
  }
  else
  {
    v12 = (WPARAM *)((char *)this + 184);
    IconWithScaleDown = GetStockIcon(v11, 0x100u, (HICON *)this + 23);
  }
  if ( IconWithScaleDown >= 0 )
  {
    ReplaceDlgIcon((HWND)a2, 12297, *v12);
    goto LABEL_15;
  }
LABEL_14:
  ShowWindow(DlgItem, 0);
  v5 = -(Rect.right + *((_DWORD *)this + 32));
  uElapse[0] = v5;
LABEL_15:
  v18 = 1;
  v19 = *(_QWORD *)((char *)this + 36) - STCONFIRM_IN_USE_STREAM;
  if ( !v19 )
    v19 = *(_QWORD *)((char *)this + 44);
  if ( !v19 )
  {
    v20 = 0;
LABEL_23:
    CTransferConfirmation::_SetupForInUseByApp(this, (HWND)a2, v20);
    goto LABEL_87;
  }
  v21 = *(_QWORD *)((char *)this + 36) - STCONFIRM_IN_USE_STORAGE;
  if ( !v21 )
    v21 = *(_QWORD *)((char *)this + 44);
  if ( !v21 )
  {
    v20 = 1;
    goto LABEL_23;
  }
  v22 = *(_QWORD *)((char *)this + 36) - STCONFIRM_FILE_NOT_FOUND;
  if ( !v22 )
    v22 = *(_QWORD *)((char *)this + 44);
  if ( !v22 )
  {
    CTransferConfirmation::_SetupForFileNotFound(this);
    goto LABEL_86;
  }
  v23 = *(_QWORD *)((char *)this + 36) - STCONFIRM_COPY_DISK_FULL;
  if ( !v23 )
    v23 = *(_QWORD *)((char *)this + 44);
  if ( !v23 )
    goto LABEL_85;
  v24 = *(_QWORD *)((char *)this + 36) - STCONFIRM_MOVE_DISK_FULL;
  if ( !v24 )
    v24 = *(_QWORD *)((char *)this + 44);
  if ( !v24 )
    goto LABEL_85;
  v25 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_DISK_FULL;
  if ( !v25 )
    v25 = *(_QWORD *)((char *)this + 44);
  if ( !v25 )
    goto LABEL_85;
  v26 = *(_QWORD *)((char *)this + 36) - STCONFIRM_OTHER_DISK_FULL;
  if ( !v26 )
    v26 = *(_QWORD *)((char *)this + 44);
  if ( !v26 )
  {
LABEL_85:
    CTransferConfirmation::_SetupForDiskFull(this, (HWND)a2);
    goto LABEL_86;
  }
  v27 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_MULTIPLE;
  if ( !v27 )
    v27 = *(_QWORD *)((char *)this + 44);
  if ( !v27 )
    goto LABEL_84;
  v28 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE;
  if ( !v28 )
    v28 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_PERMANENTDELETE_MULTIPLE + 1);
  if ( !v28 )
    goto LABEL_84;
  v29 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE;
  if ( !v29 )
    v29 = *(_QWORD *)((char *)this + 44);
  if ( !v29 )
  {
LABEL_84:
    CTransferConfirmation::_SetupForDeleteMultiple(this, v16);
    goto LABEL_87;
  }
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v17, 3u);
  v30 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_CLOUDFILE;
  if ( !v30 )
    v30 = *(_QWORD *)((char *)this + 44);
  if ( v30 )
  {
    v31 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_MULTIPLE_CLOUDFILE;
    if ( !v31 )
      v31 = *(_QWORD *)((char *)this + 44);
    if ( v31 )
    {
      v32 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_CLOUDFOLDER;
      if ( !v32 )
        v32 = *(_QWORD *)((char *)this + 44);
      if ( v32 )
      {
        v33 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
        if ( !v33 )
          v33 = *(_QWORD *)((char *)this + 44);
        if ( v33 )
        {
          v34 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
          if ( !v34 )
            v34 = *(_QWORD *)((char *)this + 44);
          if ( v34 )
          {
            v35 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
            if ( !v35 )
              v35 = *(_QWORD *)((char *)this + 44);
            if ( v35 )
            {
              if ( !*((_QWORD *)this + 24) )
                goto LABEL_87;
LABEL_86:
              CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
              goto LABEL_87;
            }
          }
        }
      }
    }
  }
  v36 = GetDlgItem((HWND)a2, 16978);
  if ( v36 )
  {
    v37 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
    if ( !v37 )
      v37 = *(_QWORD *)((char *)this + 44);
    if ( !v37 )
      goto LABEL_80;
    v38 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
    if ( !v38 )
      v38 = *(_QWORD *)((char *)this + 44);
    if ( !v38 )
      goto LABEL_80;
    v39 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
    if ( !v39 )
      v39 = *(_QWORD *)((char *)this + 44);
    if ( v39 )
      v40 = 5;
    else
LABEL_80:
      v40 = 0;
    ShowWindow(v36, v40);
  }
  CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
  v41 = GetDlgItem((HWND)a2, 6);
  if ( v41 )
  {
    SetFocus(v41);
    v18 = 0;
  }
LABEL_87:
  v42 = GetDlgItem((HWND)a2, 16779);
  GetClientRect(v42, &v66);
  v44 = (const WCHAR *)*((_QWORD *)this + 27);
  if ( v44 && *v44 )
  {
    lpString = (LPCWSTR)(unsigned int)(v66.right - v66.left);
    ConfirmationDlgUtils::GetDrawTextExtent(v42, v44, v43, (LONG *)&lpString);
    v6 = HIDWORD(lpString) - v66.bottom;
    uElapse[1] = HIDWORD(lpString) - v66.bottom;
    SetWindowPos(v42, 0LL, 0, 0, v66.right - v66.left, SHIDWORD(lpString), 0x16u);
    SetWindowTextW(v42, *((LPCWSTR *)this + 27));
  }
  MapWindowPoints(v42, (HWND)a2, (LPPOINT)&v66, 2u);
  v67.left = v66.left;
  v45 = 0;
  v67.top = v6 + v66.bottom + *((_DWORD *)this + 33);
  v46 = *((_DWORD *)this + 96);
  if ( v46 )
  {
    do
    {
      lpString = (LPCWSTR)0x7800000078LL;
      GenerateImage(
        *((struct IShellItem **)this + 6 * v45 + 36),
        (const struct tagSIZE *)&lpString,
        (struct ISharedBitmap **)this + 6 * v45 + 41);
      v46 = *((_DWORD *)this + 96);
      ++v45;
    }
    while ( v45 < v46 );
  }
  v47 = 0;
  if ( v46 )
  {
    do
      CTransferConfirmation::_DisplayItemVertical(this, v47++, a2, (struct tagPOINT *)&v67, (struct tagSIZE *)uElapse);
    while ( v47 < *((_DWORD *)this + 96) );
    v6 = uElapse[1];
    v5 = uElapse[0];
  }
  if ( (*((_BYTE *)this + 24) & 8) != 0 )
  {
    if ( *((_DWORD *)this + 28) )
    {
      lpString = 0LL;
      if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 16928LL, (__int64)&lpString) >= 0 )
      {
        SetDlgItemTextW((HWND)a2, 16663, lpString);
        LocalFree((HLOCAL)lpString);
      }
    }
    CheckDlgButton((HWND)a2, 16663, *((_DWORD *)this + 31) != 0);
  }
  else
  {
    v48 = GetDlgItem((HWND)a2, 16663);
    v50 = v48;
    if ( v48 )
    {
      ShowWindow(v48, 0);
      GetClientRect(v50, &v67);
      *((_DWORD *)this + 38) -= v67.bottom + *((_DWORD *)this + 33);
    }
  }
  if ( v5 )
  {
    EnumChildWindows((HWND)a2, (WNDENUMPROC)ConfirmationDlgUtils::ShiftLeftCallBack, v5);
    if ( (GetWindowLongW((HWND)a2, -20) & 0x400000) == 0 )
      *((_DWORD *)this + 37) += v5;
  }
  if ( v6 )
  {
    v51 = (int *)&unk_180592E10;
    v52 = 9LL;
    do
    {
      v53 = GetDlgItem((HWND)a2, *v51);
      if ( v53 )
        ConfirmationDlgUtils::ShiftWindow(v53, 0LL, v6);
      ++v51;
      --v52;
    }
    while ( v52 );
    *((_DWORD *)this + 38) += v6;
    v4 = (_DWORD *)((char *)this + 140);
  }
  v54 = ConfirmationDlgUtils::CenterWindow((HWND)a2, v4, &v67, v49);
  uFlags = 6;
  if ( v54 )
    uFlags = 4;
  SetWindowPos(
    (HWND)a2,
    0LL,
    v67.left,
    v67.top,
    *((_DWORD *)this + 37) - *v4,
    *((_DWORD *)this + 38) - *((_DWORD *)this + 36),
    uFlags);
  v56 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_ARP;
  if ( !v56 )
    v56 = *(_QWORD *)((char *)this + 44);
  if ( !v56 )
    goto LABEL_115;
  v57 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_ARP;
  if ( !v57 )
    v57 = *(_QWORD *)((char *)this + 44);
  if ( !v57 )
  {
LABEL_115:
    v58 = GetDlgItem((HWND)a2, 6);
    if ( v58 )
    {
      SetFocus(v58);
      v18 = 0;
    }
  }
  v59 = *((_QWORD *)this + 12);
  if ( v59 && (*(int (__fastcall **)(__int64, UINT *))(*(_QWORD *)v59 + 24LL))(v59, uElapse) >= 0 )
    *((_QWORD *)this + 35) = SetTimer((HWND)a2, 1uLL, uElapse[0], 0LL);
  v60 = GetDlgItem((HWND)a2, 100);
  if ( v60 )
    SendMessageW(v60, 0x160Cu, 0LL, 1LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v61, &ConflictResolution_CRUD_Open_Stop);
  return v18;
}
