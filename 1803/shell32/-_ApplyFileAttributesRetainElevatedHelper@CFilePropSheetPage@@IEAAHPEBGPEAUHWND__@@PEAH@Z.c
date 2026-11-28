/*
 * XREFs of ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1802DE7A0
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1802A9760 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802D23A4 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802D253C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x1803E8220 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18016483C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ShowSuperHidden @ 0x1801AFD54 (ShowSuperHidden.c)
 *     ILCreateFromPathEx @ 0x1801FEC7C (ILCreateFromPathEx.c)
 *     SHChangeNotifySuspendResume @ 0x18020A060 (SHChangeNotifySuspendResume.c)
 *     ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x1802DE23C (-WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x1802DF4B0 (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x1802EB07C (-_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x1802EB980 (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     FailedApplyAttribsErrorDlg @ 0x1802ECB18 (FailedApplyAttribsErrorDlg.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x1803E9048 (-_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ.c)
 */

_BOOL8 __fastcall CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
        CFilePropSheetPage *this,
        unsigned __int16 *pszName,
        HWND a3,
        int *a4)
{
  unsigned __int64 v4; // rbx
  HWND v5; // r12
  BOOL v8; // r14d
  HRESULT Error; // esi
  __int64 v10; // rcx
  DWORD FileAttributesW; // r15d
  __int64 v12; // rcx
  char v13; // r8
  int v14; // eax
  BOOL v15; // r12d
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int *v20; // r15
  CFilePropSheetPage *v21; // rcx
  HRESULT InstanceAsAdmin; // eax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  int v30; // eax
  int v32; // [rsp+30h] [rbp-49h]
  LPITEMIDLIST pv; // [rsp+40h] [rbp-39h]
  unsigned __int64 pva; // [rsp+40h] [rbp-39h]
  int v36; // [rsp+48h] [rbp-31h]
  LPVOID ppv; // [rsp+58h] [rbp-21h] BYREF
  LPITEMIDLIST v39; // [rsp+60h] [rbp-19h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v40; // [rsp+68h] [rbp-11h] BYREF
  LPARAM v41; // [rsp+70h] [rbp-9h] BYREF
  HRESULT v42; // [rsp+78h] [rbp-1h]

  v4 = 0LL;
  *a4 = 0;
  v5 = a3;
  v32 = 0;
  v8 = 0;
  pv = 0LL;
  Error = 0;
  ppv = 0LL;
  v36 = 0;
  if ( (*((_DWORD *)this + 324) || *(_DWORD *)(*((_QWORD *)this + 161) + 656LL))
    && CFilePropSheetPage::_IsBadAttributeFile(this, pszName) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      LODWORD(pva) = *((_DWORD *)this + 24);
      HIDWORD(pva) = *((_DWORD *)this + 23);
      if ( *((_QWORD *)this + 7) >= pva )
        v4 = *((_QWORD *)this + 7) - pva;
      *((_QWORD *)this + 7) = v4;
      *(_QWORD *)(*((_QWORD *)this + 161) + 664LL) -= pva;
LABEL_93:
      CFilePropSheetPage::_UpdateProgressBar(this);
    }
    goto LABEL_94;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !ppv )
      {
        v10 = *((_QWORD *)this + 178);
        if ( v10 )
        {
          ppv = (LPVOID)*((_QWORD *)this + 178);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          v36 = 1;
        }
        else
        {
          Error = CoCreateInstance(
                    &CLSID_FilePropSheetPageHelper,
                    0LL,
                    1u,
                    &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                    &ppv);
          if ( Error < 0 )
            goto LABEL_35;
        }
      }
      FileAttributesW = GetFileAttributesW(pszName);
      v8 = 0;
      if ( FileAttributesW == -1 )
      {
        Error = ResultFromKnownLastError();
        goto LABEL_35;
      }
      v12 = *((_QWORD *)this + 6);
      if ( v12 )
        (*(void (__fastcall **)(__int64, __int64, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v12 + 80LL))(
          v12,
          2LL,
          pszName,
          1LL,
          0LL);
      v13 = FileAttributesW & 0xA7;
      v14 = *((_DWORD *)this + 333);
      v15 = (FileAttributesW & 6) == 6;
      if ( *((_DWORD *)this + 326) == v14 || (FileAttributesW & 0x10) != 0 )
      {
        v16 = v32;
      }
      else
      {
        if ( v14 )
          v13 = FileAttributesW & 0xA6 | 1;
        else
          v13 = FileAttributesW & 0xA6;
        v16 = 1;
        v32 = 1;
      }
      v17 = *((_DWORD *)this + 334);
      if ( *((_DWORD *)this + 327) != v17 && (v13 & 4) == 0 )
      {
        v16 = 1;
        v32 = 1;
      }
      v18 = *((_DWORD *)this + 335);
      if ( *((_DWORD *)this + 328) != v18 )
      {
        v16 = 1;
        v32 = 1;
      }
      v19 = *((_DWORD *)this + 336);
      if ( *((_DWORD *)this + 329) != v19 )
      {
        v16 = 1;
        v32 = 1;
      }
      if ( v16 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, pszName);
        if ( Error < 0 )
          goto LABEL_33;
        v20 = a4;
        *a4 = 1;
      }
      else
      {
        v20 = a4;
      }
      v23 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v23 && !v23 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  pszName,
                  0LL);
        if ( Error < 0 )
          goto LABEL_33;
        *v20 = 1;
      }
      v24 = *((_DWORD *)this + 338);
      if ( *((_DWORD *)this + 331) != v24 && !v24 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  pszName,
                  0LL,
                  *((unsigned int *)this + 348),
                  a3);
        if ( Error == -2147024864 )
        {
          v40 = 0LL;
          ILCreateFromPathEx(pszName, v25, 2, (LPITEMIDLIST *)&v40, 0LL);
          pv = (LPITEMIDLIST)v40;
          if ( v40 )
            SHChangeNotifySuspendResume(1, v40, 1);
          Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    pszName,
                    0LL,
                    *((unsigned int *)this + 348),
                    a3);
        }
        if ( Error < 0 )
        {
LABEL_33:
          v8 = v15;
LABEL_34:
          v5 = a3;
          goto LABEL_35;
        }
        *v20 = 1;
      }
      v26 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v26 && v26 == 1 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  pszName,
                  1LL);
        if ( Error < 0 )
          goto LABEL_33;
        *v20 = 1;
      }
      if ( *((_BYTE *)this + 1328) && !*((_BYTE *)this + 1356) )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, pszName);
        v8 = v15;
        if ( Error < 0 )
          goto LABEL_34;
        CFilePropSheetPage::_HideMotw(this);
        *v20 = 1;
      }
      v27 = *((_DWORD *)this + 338);
      v8 = v15;
      if ( *((_DWORD *)this + 331) == v27 || v27 != 1 )
        goto LABEL_34;
      if ( !*((_DWORD *)this + 324) && !(unsigned int)WarnUserAboutDecryptedParentFolder(pszName, a3) )
      {
        Error = -2147467259;
        goto LABEL_94;
      }
      Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                ppv,
                pszName,
                1LL,
                *((unsigned int *)this + 348),
                a3);
      if ( Error == -2147024864 )
      {
        v39 = 0LL;
        ILCreateFromPathEx(pszName, v28, 2, &v39, 0LL);
        pv = v39;
        if ( v39 )
          SHChangeNotifySuspendResume(1, (const struct _ITEMIDLIST_ABSOLUTE *)v39, 1);
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  pszName,
                  1LL,
                  *((unsigned int *)this + 348),
                  a3);
      }
      v8 = v15;
      v5 = a3;
      if ( Error >= 0 )
        *v20 = 1;
LABEL_35:
      if ( pv )
      {
        SHChangeNotifySuspendResume(0, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 1);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      if ( *((_DWORD *)this + 348) || !v5 )
        Error = 0;
      if ( Error == -2147023661 || Error == -2147023673 )
        goto LABEL_94;
      if ( Error != -2147024891 )
        break;
      if ( v36 )
        goto LABEL_81;
      Error = 0;
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
      if ( !*((_QWORD *)this + 178) )
      {
        Error = CFilePropSheetPage::_ShowElevationDialog(v21, v5);
        if ( Error )
          goto LABEL_94;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            v5,
                            &CLSID_FilePropSheetPageHelper,
                            &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                            (void **)this + 178);
        Error = InstanceAsAdmin;
        if ( InstanceAsAdmin == -2147023673 )
          goto LABEL_94;
        if ( InstanceAsAdmin < 0 )
          goto LABEL_81;
      }
      ppv = (LPVOID)*((_QWORD *)this + 178);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
      v36 = 1;
    }
    if ( Error >= 0 )
      goto LABEL_91;
LABEL_81:
    if ( v8 && !(unsigned int)ShowSuperHidden() && !PathIsRootW(pszName) )
      goto LABEL_90;
    v41 = (LPARAM)pszName;
    v42 = Error;
    v29 = FailedApplyAttribsErrorDlg(v5, (LPARAM)&v41) - 4;
    if ( v29 )
      break;
    Error = 0;
  }
  v30 = v29 - 1;
  if ( v30 )
  {
    if ( v30 != 5 )
      goto LABEL_91;
    *((_DWORD *)this + 348) = 1;
  }
LABEL_90:
  Error = 0;
LABEL_91:
  if ( *((_QWORD *)this + 6) )
  {
    LODWORD(v39) = *((_DWORD *)this + 24);
    HIDWORD(v39) = *((_DWORD *)this + 23);
    *((_QWORD *)this + 7) += v39;
    goto LABEL_93;
  }
LABEL_94:
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  return Error >= 0;
}
