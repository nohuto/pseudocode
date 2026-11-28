/*
 * XREFs of ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047A7A8
 * Callers:
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x18047C004 (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x18047C428 (TransferFileContents.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800117E8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180030160 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PathComparePaths @ 0x18004D8B0 (PathComparePaths.c)
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180086824 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800A69A4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18011A25C (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C06B4 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D6CDC (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x1801E8340 (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180255480 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180355748 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     DataObj_SaveToFile @ 0x1804112E4 (DataObj_SaveToFile.c)
 *     ?CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z @ 0x18047A674 (-CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x18047B268 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x18047B3CC (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x18047B628 (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x18047B9A8 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x18047BB24 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x18047BC40 (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18047BC60 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     EdpIsExcludedFromAutomaticEncryption @ 0x18047C3EC (EdpIsExcludedFromAutomaticEncryption.c)
 */

__int64 __fastcall CCopyThread::DoCopy(CCopyThread *this)
{
  __int64 v1; // r15
  unsigned __int64 TotalFileSize; // r13
  struct IProgressDialog *v4; // rax
  IUnknown *v5; // rsi
  struct IDataObject *v6; // rdx
  signed int DescriptorWithNameCleanup; // r14d
  HCURSOR CursorW; // rax
  int v9; // ecx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v11; // rcx
  char *v12; // rax
  int v13; // ebx
  unsigned int v14; // r12d
  int v15; // r8d
  __int64 v16; // rcx
  BOOL v17; // eax
  const WCHAR *v18; // rbx
  PWSTR v19; // rax
  unsigned int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  UINT v23; // edx
  unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // rcx
  unsigned __int16 *v26; // r8
  DWORD FileAttributesW; // eax
  const char *v28; // r9
  DWORD dwFileAttributes; // eax
  int v30; // eax
  struct IDataObject *v31; // rcx
  int v32; // eax
  __int64 v33; // rax
  bool v34; // sf
  IUnknown v35; // rax
  HGLOBAL v36; // rcx
  struct IDataObject *v37; // rcx
  struct IDataObject *v38; // rcx
  const char *v40; // [rsp+30h] [rbp-D8h]
  int v41; // [rsp+38h] [rbp-D0h]
  int v42; // [rsp+3Ch] [rbp-CCh]
  int v43; // [rsp+40h] [rbp-C8h]
  int v44; // [rsp+44h] [rbp-C4h]
  int v45[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v47; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v48; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v49; // [rsp+68h] [rbp-A0h]
  __int64 v50; // [rsp+70h] [rbp-98h]
  HCURSOR hCursor; // [rsp+78h] [rbp-90h]
  HGLOBAL v52[3]; // [rsp+80h] [rbp-88h] BYREF
  HGLOBAL v53; // [rsp+98h] [rbp-70h]
  HWND phwnd; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int16 *v55; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v57; // [rsp+C8h] [rbp-40h]
  int v58; // [rsp+D0h] [rbp-38h]
  struct IFolderView2 *v59; // [rsp+D8h] [rbp-30h] BYREF
  struct tagSTGMEDIUM v60; // [rsp+E0h] [rbp-28h] BYREF
  __int16 v61; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v62; // [rsp+100h] [rbp-8h]
  int v63; // [rsp+108h] [rbp+0h]
  int v64; // [rsp+10Ch] [rbp+4h]
  int v65; // [rsp+110h] [rbp+8h]
  int v66; // [rsp+118h] [rbp+10h] BYREF
  LPCWSTR lpFileName; // [rsp+120h] [rbp+18h] BYREF
  STGMEDIUM v68; // [rsp+128h] [rbp+20h] BYREF
  __int128 v69; // [rsp+140h] [rbp+38h]
  int v70; // [rsp+150h] [rbp+48h]
  int v71; // [rsp+154h] [rbp+4Ch]
  int v72; // [rsp+158h] [rbp+50h]
  struct _FILEDESCRIPTORW v73; // [rsp+168h] [rbp+60h] BYREF
  WCHAR Buffer[264]; // [rsp+3B8h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+600h] [rbp+4F8h]

  v1 = 0LL;
  v46 = 0LL;
  TotalFileSize = 0LL;
  v47 = 0LL;
  v4 = CProgressDialog_Create(5954 - (unsigned int)(*((_DWORD *)this + 12) != 1));
  *(_QWORD *)v45 = v4;
  v5 = (IUnknown *)v4;
  if ( v4 )
  {
    ((void (__fastcall *)(struct IProgressDialog *, _QWORD, _QWORD, __int64, _QWORD))v4->lpVtbl->SetAnimation)(
      v4,
      *((_QWORD *)this + 2),
      0LL,
      2LL,
      0LL);
    LoadStringW(g_hinst, 5978 - (*((_DWORD *)this + 12) != 1), Buffer, 260);
    ((void (__fastcall *)(IUnknown *, __int64, WCHAR *, _QWORD, _QWORD))v5->lpVtbl[3].AddRef)(v5, 2LL, Buffer, 0LL, 0LL);
  }
  UnMarshalFromGIT(*((_DWORD *)this + 14), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v59);
  v6 = (struct IDataObject *)*((_QWORD *)this + 4);
  v71 = *((_DWORD *)this + 12);
  memset(&v68, 0, sizeof(v68));
  v69 = 0LL;
  v70 = 1;
  v72 = 1;
  DescriptorWithNameCleanup = CFileGroupDescriptorReader::Initialize((CFileGroupDescriptorReader *)&v68, v6);
  if ( DescriptorWithNameCleanup >= 0 )
  {
    v42 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    hCursor = SetCursor(CursorW);
    if ( v5 )
    {
      TotalFileSize = CFileGroupDescriptorReader::GetTotalFileSize((CFileGroupDescriptorReader *)&v68);
      v47 = TotalFileSize;
      if ( (_QWORD)v69 )
        v9 = *(_DWORD *)(v69 + 4);
      else
        v9 = *(_DWORD *)(*((_QWORD *)&v69 + 1) + 4LL);
      lpVtbl = v5->lpVtbl;
      if ( (v9 & 0x4000) != 0 )
      {
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD))lpVtbl[4].QueryInterface)(v5, 1LL, 0LL);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))lpVtbl[1].AddRef)(v5);
        ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
        v5 = 0LL;
        *(_QWORD *)v45 = 0LL;
      }
    }
    if ( IUnknown_GetWindow(v5, &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 2);
    memset_0(v52, 0, 0x30uLL);
    v11 = *((_QWORD *)this + 4);
    v62 = 0LL;
    v64 = -1;
    memset(&v60, 0, sizeof(v60));
    v61 = word_180678330;
    v63 = 1;
    v65 = 1;
    v43 = (*(__int64 (__fastcall **)(__int64, __int16 *, struct tagSTGMEDIUM *))(*(_QWORD *)v11 + 24LL))(
            v11,
            &v61,
            &v60);
    if ( v43 >= 0 )
    {
      v12 = (char *)GlobalLock(v60.hBitmap);
      *((_QWORD *)this + 14) = v12;
      if ( v12 )
        *((_QWORD *)this + 14) = v12 + 8;
    }
    v13 = 0;
    v41 = 0;
    v14 = 0;
    if ( CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v68) )
    {
      v50 = v15;
      while ( 1 )
      {
        DescriptorWithNameCleanup = CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
                                      (CFileGroupDescriptorReader *)&v68,
                                      *((PCWSTR *)this + 3),
                                      v14,
                                      &v73);
        if ( DescriptorWithNameCleanup < 0 )
        {
LABEL_84:
          v13 = v41;
          break;
        }
        v16 = *((_QWORD *)this + 3);
        lpFileName = 0LL;
        if ( (int)PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,260>(
                    v16,
                    (__int64)v73.cFileName,
                    (void **)&lpFileName) < 0 )
        {
          DescriptorWithNameCleanup = -2147024774;
          goto LABEL_83;
        }
        v17 = EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_3433456952_63272813_FeatureDescriptorDetails);
        v18 = lpFileName;
        if ( v17
          && !(unsigned int)SHWindowsPolicy(&POLID_AllowAllCopyFGDDestinations)
          && (PathComparePaths(*((WCHAR **)this + 3), v18) & 8) == 0 )
        {
          DescriptorWithNameCleanup = -2147024773;
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            690LL,
            (unsigned int)"shell\\shell32\\copyfgd.cpp",
            (const char *)0x8007007BLL,
            (int)"virtual file descriptor resolved outside the transfer destination",
            v40);
          goto LABEL_80;
        }
        if ( StrChrW(v73.cFileName, 0x5Cu) || (v19 = StrChrW(v73.cFileName, 0x2Fu), v66 = 1, v19) )
          v66 = 0;
        if ( (v73.dwFlags & 4) == 0 || (v44 = 1, (v73.dwFileAttributes & 0x10) == 0) )
          v44 = 0;
        DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, v18, 5u);
        v20 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v68);
        v21 = ValidateCreateFileFromClip(phwnd, &v73, v20 + ~v14, v18, (struct YNLIST *)v52) - 2;
        if ( !v21 )
        {
          *((_DWORD *)this + 12) = 0;
          DescriptorWithNameCleanup = -2147023673;
          v14 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v68) - 1;
          goto LABEL_77;
        }
        v22 = v21 - 4;
        if ( v22 )
        {
          if ( v22 == 1 )
          {
            *((_DWORD *)this + 12) = 0;
            goto LABEL_77;
          }
        }
        else
        {
          ++v41;
        }
        if ( v5 )
        {
          v23 = 5974;
          if ( *((_DWORD *)this + 12) != 1 )
            v23 = 5976;
          LoadStringW(g_hinst, v23, Buffer, 260);
          v55 = 0LL;
          v56 = 0LL;
          v57 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&v55,
            (__int64)Buffer,
            v73.cFileName);
          v24 = (unsigned __int16 *)&pszStart;
          if ( v55 )
            v24 = v55;
          ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v5->lpVtbl[3].AddRef)(
            v5,
            1LL,
            v24,
            1LL,
            0LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
          v25 = (const unsigned __int16 *)*((_QWORD *)this + 3);
          v56 = -1LL;
          v57 = -1LL;
          CreateProgressStatusStr(v25, (char **)&v55);
          v26 = (unsigned __int16 *)&pszStart;
          if ( v55 )
            v26 = v55;
          ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v5->lpVtbl[3].AddRef)(
            v5,
            2LL,
            v26,
            1LL,
            0LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
        }
        if ( v44 )
        {
          DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, v18, 1u);
          if ( DescriptorWithNameCleanup < 0 )
            goto LABEL_80;
          if ( (v73.dwFlags & 4) != 0 )
          {
            FileAttributesW = GetFileAttributesW(v18);
            if ( FileAttributesW == -1 )
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x2FC,
                (__int64)"shell\\shell32\\copyfgd.cpp",
                v28);
              dwFileAttributes = v73.dwFileAttributes;
            }
            else
            {
              dwFileAttributes = v73.dwFileAttributes | FileAttributesW;
            }
            SetFileAttributesW(v18, dwFileAttributes);
          }
          if ( *((_QWORD *)this + 16) )
          {
            if ( !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(v18) )
            {
              v30 = ProtectFileToIdentity(v18, *((_QWORD *)this + 16), 1LL);
              if ( v30 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x304,
                  (__int64)"shell\\shell32\\copyfgd.cpp",
                  (const char *)(unsigned int)v30);
            }
          }
        }
        else
        {
          if ( DescriptorWithNameCleanup < 0 )
            goto LABEL_81;
          IUnknown_SetSite(*((IUnknown **)this + 4), v5);
          v31 = (struct IDataObject *)*((_QWORD *)this + 4);
          v56 = 0LL;
          LOWORD(v55) = word_180678326;
          v57 = __PAIR64__(v14, v70);
          v58 = 13;
          DescriptorWithNameCleanup = DataObj_SaveToFile(
                                        v31,
                                        (__int64)&v55,
                                        v18,
                                        (__int64)&v73,
                                        (struct PROGRESSINFO *)v45);
          if ( DescriptorWithNameCleanup >= 0 )
          {
            if ( *((_QWORD *)this + 16) )
            {
              if ( !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(v18) )
              {
                v32 = ProtectFileToIdentity(v18, *((_QWORD *)this + 16), 1LL);
                if ( v32 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x31D,
                    (__int64)"shell\\shell32\\copyfgd.cpp",
                    (const char *)(unsigned int)v32);
              }
            }
          }
          IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
          v5 = *(IUnknown **)v45;
          if ( DescriptorWithNameCleanup == -2147023673 )
          {
            TotalFileSize = v47;
            v1 = v46;
            if ( *(_QWORD *)v45 )
            {
              v48 = __PAIR64__(v73.nFileSizeHigh, v73.nFileSizeLow);
              v33 = **(_QWORD **)v45;
              v1 = __PAIR64__(v73.nFileSizeHigh, v73.nFileSizeLow) + v46;
              v46 += __PAIR64__(v73.nFileSizeHigh, v73.nFileSizeLow);
              (*(void (__fastcall **)(_QWORD, __int64, unsigned __int64))(v33 + 72))(*(_QWORD *)v45, v46, v47);
              if ( ((unsigned int (__fastcall *)(IUnknown *))v5->lpVtbl[2].AddRef)(v5) )
                goto LABEL_83;
            }
            DescriptorWithNameCleanup = 0;
            goto LABEL_77;
          }
          if ( DescriptorWithNameCleanup < 0 )
          {
LABEL_81:
            MessageBoxIfNecessary(DescriptorWithNameCleanup, *((_DWORD *)this + 12), phwnd, v73.cFileName);
LABEL_80:
            *((_DWORD *)this + 12) = 0;
LABEL_83:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
            goto LABEL_84;
          }
          TotalFileSize = v47;
          v1 = v46;
        }
        if ( v66 && *((_BYTE *)this + 52) )
        {
          v34 = v50 < 0;
          *((_DWORD *)this + 30) = v42;
          if ( !v34 && 8 * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 30) + 1) > GlobalSize(v60.hBitmap) )
            *((_QWORD *)this + 14) = 0LL;
          if ( v59 )
            CCopyThread::PositionFileFromDrop(this, v59, v18);
          ++v42;
        }
        if ( v5 )
        {
          v49 = __PAIR64__(v73.nFileSizeHigh, v73.nFileSizeLow);
          v35.lpVtbl = v5->lpVtbl;
          v1 += __PAIR64__(v73.nFileSizeHigh, v73.nFileSizeLow);
          v46 = v1;
          ((void (__fastcall *)(IUnknown *, __int64, unsigned __int64))v35.lpVtbl[3].QueryInterface)(
            v5,
            v1,
            TotalFileSize);
          if ( ((unsigned int (__fastcall *)(IUnknown *))v5->lpVtbl[2].AddRef)(v5) )
          {
            DescriptorWithNameCleanup = -2147023673;
            goto LABEL_83;
          }
        }
LABEL_77:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
        if ( ++v14 >= CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v68) )
          goto LABEL_84;
      }
    }
    if ( v52[0] )
      GlobalFree(v52[0]);
    v36 = v53;
    if ( v53 )
      GlobalFree(v53);
    if ( v43 >= 0 )
      ReleaseStgMediumHGLOBAL(v36, &v60);
    if ( !DescriptorWithNameCleanup )
      DescriptorWithNameCleanup = v13 == 0;
    SetCursor(hCursor);
    if ( DescriptorWithNameCleanup >= 0 )
    {
      v37 = (struct IDataObject *)*((_QWORD *)this + 4);
      v66 = *((_DWORD *)this + 12);
      DataObj_SetBlob(v37, word_18067833E, &v66, 4u);
      v38 = (struct IDataObject *)*((_QWORD *)this + 4);
      v66 = *((_DWORD *)this + 12);
      DataObj_SetBlob(v38, word_180678350, &v66, 4u);
    }
  }
  if ( v59 )
    ((void (__fastcall *)(struct IFolderView2 *))v59->lpVtbl->Release)(v59);
  if ( v5 )
  {
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl[1].AddRef)(v5);
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
  }
  if ( v68.tymed == 1 && v68.hBitmap )
    GlobalUnlock(v68.hBitmap);
  ReleaseStgMedium(&v68);
  return (unsigned int)DescriptorWithNameCleanup;
}
