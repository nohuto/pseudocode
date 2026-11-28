/*
 * XREFs of ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18033E118
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x180306010 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180330C08 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180330DB4 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x180455D00 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801A8230 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ShowSuperHidden @ 0x1801F64B0 (ShowSuperHidden.c)
 *     ILCreateFromPathEx @ 0x1802470E8 (ILCreateFromPathEx.c)
 *     SHChangeNotifySuspendResume @ 0x180251C60 (SHChangeNotifySuspendResume.c)
 *     ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x18033DAB4 (-WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x18033EEE8 (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x18034BBE8 (-_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18034C5D8 (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     FailedApplyAttribsErrorDlg @ 0x18034D920 (FailedApplyAttribsErrorDlg.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x180456C08 (-_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ.c)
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
  int v13; // ecx
  __int64 v14; // r8
  BOOL v15; // r12d
  int v16; // edx
  int v17; // ecx
  unsigned int v18; // eax
  int v19; // ecx
  unsigned int v20; // eax
  int v21; // ecx
  unsigned int v22; // eax
  int *v23; // r15
  CFilePropSheetPage *v24; // rcx
  HRESULT InstanceAsAdmin; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  int v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  int v33; // eax
  int v35; // [rsp+30h] [rbp-49h]
  LPITEMIDLIST pv; // [rsp+40h] [rbp-39h]
  unsigned __int64 pva; // [rsp+40h] [rbp-39h]
  int v39; // [rsp+48h] [rbp-31h]
  LPVOID ppv; // [rsp+58h] [rbp-21h] BYREF
  LPITEMIDLIST v42; // [rsp+60h] [rbp-19h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v43; // [rsp+68h] [rbp-11h] BYREF
  LPARAM v44; // [rsp+70h] [rbp-9h] BYREF
  HRESULT v45; // [rsp+78h] [rbp-1h]

  v4 = 0LL;
  *a4 = 0;
  v5 = a3;
  v35 = 0;
  v8 = 0;
  pv = 0LL;
  Error = 0;
  ppv = 0LL;
  v39 = 0;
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
LABEL_95:
      CFilePropSheetPage::_UpdateProgressBar(this);
    }
    goto LABEL_96;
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
          v39 = 1;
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
            goto LABEL_37;
        }
      }
      FileAttributesW = GetFileAttributesW(pszName);
      v8 = 0;
      if ( FileAttributesW == -1 )
      {
        Error = ResultFromKnownLastError();
        goto LABEL_37;
      }
      v12 = *((_QWORD *)this + 6);
      if ( v12 )
        (*(void (__fastcall **)(__int64, __int64, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v12 + 80LL))(
          v12,
          2LL,
          pszName,
          1LL,
          0LL);
      v13 = *((_DWORD *)this + 333);
      v14 = FileAttributesW & 0x1A31A7;
      v15 = (FileAttributesW & 6) == 6;
      if ( *((_DWORD *)this + 326) == v13 || (FileAttributesW & 0x10) != 0 )
      {
        v16 = v35;
      }
      else
      {
        v16 = 1;
        v35 = 1;
        v14 = FileAttributesW & 0x1A31A6 | 1;
        if ( !v13 )
          v14 = FileAttributesW & 0x1A31A6;
      }
      v17 = *((_DWORD *)this + 334);
      if ( *((_DWORD *)this + 327) != v17 && (v14 & 4) == 0 )
      {
        v16 = 1;
        v18 = v14 & 0xFFFFFFFD;
        v35 = 1;
        v14 = (unsigned int)v14 | 2;
        if ( !v17 )
          v14 = v18;
      }
      v19 = *((_DWORD *)this + 335);
      if ( *((_DWORD *)this + 328) != v19 )
      {
        v16 = 1;
        v20 = v14 & 0xFFFFFFDF;
        v35 = 1;
        v14 = (unsigned int)v14 | 0x20;
        if ( !v19 )
          v14 = v20;
      }
      v21 = *((_DWORD *)this + 336);
      if ( *((_DWORD *)this + 329) != v21 )
      {
        v16 = 1;
        v22 = v14 | 0x2000;
        v35 = 1;
        LODWORD(v14) = v14 & 0xFFFFDFFF;
        if ( !v21 )
          v14 = v22;
      }
      if ( v16 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  pszName,
                  v14);
        if ( Error < 0 )
          goto LABEL_35;
        v23 = a4;
        *a4 = 1;
      }
      else
      {
        v23 = a4;
      }
      v26 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v26 && !v26 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  pszName,
                  0LL);
        if ( Error < 0 )
          goto LABEL_35;
        *v23 = 1;
      }
      v27 = *((_DWORD *)this + 338);
      if ( *((_DWORD *)this + 331) != v27 && !v27 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  pszName,
                  0LL,
                  *((unsigned int *)this + 348),
                  a3);
        if ( Error == -2147024864 )
        {
          v43 = 0LL;
          ILCreateFromPathEx(pszName, v28, 2, (LPITEMIDLIST *)&v43, 0LL);
          pv = (LPITEMIDLIST)v43;
          if ( v43 )
            SHChangeNotifySuspendResume(1, v43, 1);
          Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    pszName,
                    0LL,
                    *((unsigned int *)this + 348),
                    a3);
        }
        if ( Error < 0 )
        {
LABEL_35:
          v8 = v15;
LABEL_36:
          v5 = a3;
          goto LABEL_37;
        }
        *v23 = 1;
      }
      v29 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v29 && v29 == 1 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  pszName,
                  1LL);
        if ( Error < 0 )
          goto LABEL_35;
        *v23 = 1;
      }
      if ( *((_BYTE *)this + 1328) && !*((_BYTE *)this + 1356) )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, pszName);
        v8 = v15;
        if ( Error < 0 )
          goto LABEL_36;
        CFilePropSheetPage::_HideMotw(this);
        *v23 = 1;
      }
      v30 = *((_DWORD *)this + 338);
      v8 = v15;
      if ( *((_DWORD *)this + 331) == v30 || v30 != 1 )
        goto LABEL_36;
      if ( !*((_DWORD *)this + 324) && !(unsigned int)WarnUserAboutDecryptedParentFolder(pszName, a3) )
      {
        Error = -2147467259;
        goto LABEL_96;
      }
      Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                ppv,
                pszName,
                1LL,
                *((unsigned int *)this + 348),
                a3);
      if ( Error == -2147024864 )
      {
        v42 = 0LL;
        ILCreateFromPathEx(pszName, v31, 2, &v42, 0LL);
        pv = v42;
        if ( v42 )
          SHChangeNotifySuspendResume(1, (const struct _ITEMIDLIST_ABSOLUTE *)v42, 1);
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
        *v23 = 1;
LABEL_37:
      if ( pv )
      {
        SHChangeNotifySuspendResume(0, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 1);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      if ( *((_DWORD *)this + 348) || !v5 )
        Error = 0;
      if ( Error == -2147023661 || Error == -2147023673 )
        goto LABEL_96;
      if ( Error != -2147024891 )
        break;
      if ( v39 )
        goto LABEL_83;
      Error = 0;
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
      if ( !*((_QWORD *)this + 178) )
      {
        Error = CFilePropSheetPage::_ShowElevationDialog(v24, v5);
        if ( Error )
          goto LABEL_96;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            v5,
                            &CLSID_FilePropSheetPageHelper,
                            &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                            (void **)this + 178);
        Error = InstanceAsAdmin;
        if ( InstanceAsAdmin == -2147023673 )
          goto LABEL_96;
        if ( InstanceAsAdmin < 0 )
          goto LABEL_83;
      }
      ppv = (LPVOID)*((_QWORD *)this + 178);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
      v39 = 1;
    }
    if ( Error >= 0 )
      goto LABEL_93;
LABEL_83:
    if ( v8 && !(unsigned int)ShowSuperHidden() && !PathIsRootW(pszName) )
      goto LABEL_92;
    v44 = (LPARAM)pszName;
    v45 = Error;
    v32 = FailedApplyAttribsErrorDlg(v5, (LPARAM)&v44) - 4;
    if ( v32 )
      break;
    Error = 0;
  }
  v33 = v32 - 1;
  if ( v33 )
  {
    if ( v33 != 5 )
      goto LABEL_93;
    *((_DWORD *)this + 348) = 1;
  }
LABEL_92:
  Error = 0;
LABEL_93:
  if ( *((_QWORD *)this + 6) )
  {
    LODWORD(v42) = *((_DWORD *)this + 24);
    HIDWORD(v42) = *((_DWORD *)this + 23);
    *((_QWORD *)this + 7) += v42;
    goto LABEL_95;
  }
LABEL_96:
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  return Error >= 0;
}
