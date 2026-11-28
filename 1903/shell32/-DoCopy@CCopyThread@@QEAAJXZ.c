/*
 * XREFs of ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047C188
 * Callers:
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x18047D82C (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x18047DC58 (TransferFileContents.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18000F270 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180027694 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800284BC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800BBBD8 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DA850 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x1801EBDC4 (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18035B6F8 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     DataObj_SaveToFile @ 0x180411094 (DataObj_SaveToFile.c)
 *     ?CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z @ 0x18047C03C (-CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x18047CBE4 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x18047CD10 (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x18047CF60 (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x18047D1EC (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x18047D34C (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x18047D468 (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18047D488 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     EdpIsExcludedFromAutomaticEncryption @ 0x18047DC1C (EdpIsExcludedFromAutomaticEncryption.c)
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
  int v12; // eax
  __int64 v13; // rbx
  char *v14; // rax
  unsigned int v15; // r12d
  __int64 v16; // rcx
  unsigned __int16 *v17; // rbx
  unsigned int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  UINT v21; // edx
  unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // rcx
  unsigned __int16 *v24; // r8
  DWORD FileAttributesW; // eax
  const char *v26; // r9
  DWORD dwFileAttributes; // eax
  int v28; // eax
  struct IDataObject *v29; // rcx
  int v30; // eax
  __int64 v31; // rax
  bool v32; // sf
  IUnknown v33; // rax
  WCHAR *v34; // rcx
  HGLOBAL v35; // rcx
  struct IDataObject *v36; // rcx
  struct IDataObject *v37; // rcx
  int v39; // [rsp+38h] [rbp-D0h]
  int v40; // [rsp+3Ch] [rbp-CCh]
  BOOL v41; // [rsp+40h] [rbp-C8h]
  BOOL v42; // [rsp+44h] [rbp-C4h]
  int v43[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v45; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v46; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v47; // [rsp+68h] [rbp-A0h]
  __int64 v48; // [rsp+70h] [rbp-98h]
  HCURSOR hCursor; // [rsp+78h] [rbp-90h]
  HGLOBAL v50[3]; // [rsp+80h] [rbp-88h] BYREF
  HGLOBAL v51; // [rsp+98h] [rbp-70h]
  HWND phwnd; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int16 *v53; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v54; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v55; // [rsp+C8h] [rbp-40h]
  int v56; // [rsp+D0h] [rbp-38h]
  struct IFolderView2 *v57; // [rsp+D8h] [rbp-30h] BYREF
  struct tagSTGMEDIUM v58; // [rsp+E0h] [rbp-28h] BYREF
  __int16 v59; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v60; // [rsp+100h] [rbp-8h]
  int v61; // [rsp+108h] [rbp+0h]
  int v62; // [rsp+10Ch] [rbp+4h]
  int v63; // [rsp+110h] [rbp+8h]
  int v64; // [rsp+118h] [rbp+10h] BYREF
  LPCWSTR lpFileName; // [rsp+120h] [rbp+18h] BYREF
  STGMEDIUM v66; // [rsp+128h] [rbp+20h] BYREF
  __int128 v67; // [rsp+140h] [rbp+38h]
  int v68; // [rsp+150h] [rbp+48h]
  int v69; // [rsp+154h] [rbp+4Ch]
  int v70; // [rsp+158h] [rbp+50h]
  struct _FILEDESCRIPTORW v71; // [rsp+168h] [rbp+60h] BYREF
  WCHAR Buffer[264]; // [rsp+3B8h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+600h] [rbp+4F8h]

  v1 = 0LL;
  v44 = 0LL;
  TotalFileSize = 0LL;
  v45 = 0LL;
  v4 = CProgressDialog_Create(5954 - (unsigned int)(*((_DWORD *)this + 12) != 1));
  *(_QWORD *)v43 = v4;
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
  UnMarshalFromGIT(*((_DWORD *)this + 14), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v57);
  v6 = (struct IDataObject *)*((_QWORD *)this + 4);
  v69 = *((_DWORD *)this + 12);
  memset(&v66, 0, sizeof(v66));
  v67 = 0LL;
  v68 = 1;
  v70 = 1;
  DescriptorWithNameCleanup = CFileGroupDescriptorReader::Initialize((CFileGroupDescriptorReader *)&v66, v6);
  if ( DescriptorWithNameCleanup >= 0 )
  {
    v39 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    hCursor = SetCursor(CursorW);
    if ( v5 )
    {
      TotalFileSize = CFileGroupDescriptorReader::GetTotalFileSize((CFileGroupDescriptorReader *)&v66);
      v45 = TotalFileSize;
      if ( (_QWORD)v67 )
        v9 = *(_DWORD *)(v67 + 4);
      else
        v9 = *(_DWORD *)(*((_QWORD *)&v67 + 1) + 4LL);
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
        *(_QWORD *)v43 = 0LL;
      }
    }
    if ( IUnknown_GetWindow(v5, &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 2);
    memset_0(v50, 0, 0x30uLL);
    v11 = *((_QWORD *)this + 4);
    v60 = 0LL;
    v62 = -1;
    memset(&v58, 0, sizeof(v58));
    v59 = word_18067B4F0;
    v61 = 1;
    v63 = 1;
    v12 = (*(__int64 (__fastcall **)(__int64, __int16 *, struct tagSTGMEDIUM *))(*(_QWORD *)v11 + 24LL))(
            v11,
            &v59,
            &v58);
    v13 = v12;
    v64 = v12;
    if ( v12 >= 0 )
    {
      v14 = (char *)GlobalLock(v58.hBitmap);
      *((_QWORD *)this + 14) = v14;
      if ( v14 )
        *((_QWORD *)this + 14) = v14 + 8;
    }
    v40 = 0;
    v15 = 0;
    v48 = v13;
    while ( 1 )
    {
      if ( v15 >= CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v66)
        || (DescriptorWithNameCleanup = CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
                                          (CFileGroupDescriptorReader *)&v66,
                                          *((PCWSTR *)this + 3),
                                          v15,
                                          &v71),
            DescriptorWithNameCleanup < 0) )
      {
LABEL_85:
        if ( v50[0] )
          GlobalFree(v50[0]);
        v35 = v51;
        if ( v51 )
          GlobalFree(v51);
        if ( v64 >= 0 )
          ReleaseStgMediumHGLOBAL(v35, &v58);
        if ( !DescriptorWithNameCleanup )
          DescriptorWithNameCleanup = v40 == 0;
        SetCursor(hCursor);
        if ( DescriptorWithNameCleanup >= 0 )
        {
          v36 = (struct IDataObject *)*((_QWORD *)this + 4);
          v64 = *((_DWORD *)this + 12);
          DataObj_SetBlob(v36, word_18067B4FE, &v64, 4u);
          v37 = (struct IDataObject *)*((_QWORD *)this + 4);
          v64 = *((_DWORD *)this + 12);
          DataObj_SetBlob(v37, word_18067B510, &v64, 4u);
        }
        break;
      }
      v16 = *((_QWORD *)this + 3);
      lpFileName = 0LL;
      if ( (int)PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
                  v16,
                  (__int64)v71.cFileName,
                  (void **)&lpFileName) < 0 )
      {
        v34 = (WCHAR *)lpFileName;
        DescriptorWithNameCleanup = -2147024774;
        if ( !lpFileName )
          goto LABEL_85;
        goto LABEL_84;
      }
      v42 = !StrChrW(v71.cFileName, 0x5Cu) && !StrChrW(v71.cFileName, 0x2Fu);
      v41 = (v71.dwFlags & 4) != 0 && (v71.dwFileAttributes & 0x10) != 0;
      v17 = (unsigned __int16 *)lpFileName;
      DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, lpFileName, 5u);
      v18 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v66);
      v19 = ValidateCreateFileFromClip(phwnd, &v71, v18 + ~v15, v17, (struct YNLIST *)v50) - 2;
      if ( !v19 )
      {
        *((_DWORD *)this + 12) = 0;
        DescriptorWithNameCleanup = -2147023673;
        v15 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v66) - 1;
        goto LABEL_76;
      }
      v20 = v19 - 4;
      if ( v20 )
      {
        if ( v20 == 1 )
        {
          *((_DWORD *)this + 12) = 0;
          goto LABEL_76;
        }
      }
      else
      {
        ++v40;
      }
      if ( v5 )
      {
        v21 = 5974;
        if ( *((_DWORD *)this + 12) != 1 )
          v21 = 5976;
        LoadStringW(g_hinst, v21, Buffer, 260);
        v53 = 0LL;
        v54 = 0LL;
        v55 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)&v53,
          (__int64)Buffer,
          v71.cFileName);
        v22 = (unsigned __int16 *)&pszStart;
        if ( v53 )
          v22 = v53;
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v5->lpVtbl[3].AddRef)(
          v5,
          1LL,
          v22,
          1LL,
          0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
        v23 = (const unsigned __int16 *)*((_QWORD *)this + 3);
        v54 = -1LL;
        v55 = -1LL;
        CreateProgressStatusStr(v23, (char **)&v53);
        v24 = (unsigned __int16 *)&pszStart;
        if ( v53 )
          v24 = v53;
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v5->lpVtbl[3].AddRef)(
          v5,
          2LL,
          v24,
          1LL,
          0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
      }
      if ( v41 )
      {
        DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, v17, 1u);
        if ( DescriptorWithNameCleanup < 0 )
        {
          *((_DWORD *)this + 12) = 0;
          goto LABEL_80;
        }
        if ( (v71.dwFlags & 4) != 0 )
        {
          FileAttributesW = GetFileAttributesW(v17);
          if ( FileAttributesW == -1 )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x2E3,
              (__int64)"shell\\shell32\\copyfgd.cpp",
              v26);
            dwFileAttributes = v71.dwFileAttributes;
          }
          else
          {
            dwFileAttributes = v71.dwFileAttributes | FileAttributesW;
          }
          SetFileAttributesW(v17, dwFileAttributes);
        }
        if ( *((_QWORD *)this + 16) )
        {
          if ( !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(v17) )
          {
            v28 = ProtectFileToIdentity(v17, *((_QWORD *)this + 16), 1LL);
            if ( v28 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                747LL,
                (__int64)"shell\\shell32\\copyfgd.cpp",
                (const char *)(unsigned int)v28);
          }
        }
      }
      else
      {
        if ( DescriptorWithNameCleanup < 0 )
          goto LABEL_82;
        IUnknown_SetSite(*((IUnknown **)this + 4), v5);
        v29 = (struct IDataObject *)*((_QWORD *)this + 4);
        LOWORD(v53) = word_18067B4E6;
        v55 = __PAIR64__(v15, v68);
        v54 = 0LL;
        v56 = 13;
        DescriptorWithNameCleanup = DataObj_SaveToFile(
                                      v29,
                                      (__int64)&v53,
                                      v17,
                                      (__int64)&v71,
                                      (struct PROGRESSINFO *)v43);
        if ( DescriptorWithNameCleanup >= 0 )
        {
          if ( *((_QWORD *)this + 16) )
          {
            if ( !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(v17) )
            {
              v30 = ProtectFileToIdentity(v17, *((_QWORD *)this + 16), 1LL);
              if ( v30 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  772LL,
                  (__int64)"shell\\shell32\\copyfgd.cpp",
                  (const char *)(unsigned int)v30);
            }
          }
        }
        IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
        v5 = *(IUnknown **)v43;
        if ( DescriptorWithNameCleanup == -2147023673 )
        {
          TotalFileSize = v45;
          v1 = v44;
          if ( *(_QWORD *)v43 )
          {
            v46 = __PAIR64__(v71.nFileSizeHigh, v71.nFileSizeLow);
            v31 = **(_QWORD **)v43;
            v1 = __PAIR64__(v71.nFileSizeHigh, v71.nFileSizeLow) + v44;
            v44 += __PAIR64__(v71.nFileSizeHigh, v71.nFileSizeLow);
            (*(void (__fastcall **)(_QWORD, __int64, unsigned __int64))(v31 + 72))(*(_QWORD *)v43, v44, v45);
            if ( ((unsigned int (__fastcall *)(IUnknown *))v5->lpVtbl[2].AddRef)(v5) )
              goto LABEL_80;
          }
          DescriptorWithNameCleanup = 0;
          goto LABEL_76;
        }
        if ( DescriptorWithNameCleanup < 0 )
        {
LABEL_82:
          MessageBoxIfNecessary(DescriptorWithNameCleanup, *((_DWORD *)this + 12), phwnd, v71.cFileName);
          *((_DWORD *)this + 12) = 0;
LABEL_80:
          if ( !v17 )
            goto LABEL_85;
          v34 = v17;
LABEL_84:
          CoTaskMemFree(v34);
          goto LABEL_85;
        }
        TotalFileSize = v45;
        v1 = v44;
      }
      if ( v42 && *((_BYTE *)this + 52) )
      {
        v32 = v48 < 0;
        *((_DWORD *)this + 30) = v39;
        if ( !v32 && 8 * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 30) + 1) > GlobalSize(v58.hBitmap) )
          *((_QWORD *)this + 14) = 0LL;
        if ( v57 )
          CCopyThread::PositionFileFromDrop(this, v57, v17);
        ++v39;
      }
      if ( v5 )
      {
        v47 = __PAIR64__(v71.nFileSizeHigh, v71.nFileSizeLow);
        v33.lpVtbl = v5->lpVtbl;
        v1 += __PAIR64__(v71.nFileSizeHigh, v71.nFileSizeLow);
        v44 = v1;
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int64))v33.lpVtbl[3].QueryInterface)(
          v5,
          v1,
          TotalFileSize);
        if ( ((unsigned int (__fastcall *)(IUnknown *))v5->lpVtbl[2].AddRef)(v5) )
        {
          DescriptorWithNameCleanup = -2147023673;
          goto LABEL_80;
        }
      }
LABEL_76:
      if ( v17 )
        CoTaskMemFree(v17);
      ++v15;
    }
  }
  if ( v57 )
    ((void (__fastcall *)(struct IFolderView2 *))v57->lpVtbl->Release)(v57);
  if ( v5 )
  {
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl[1].AddRef)(v5);
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
  }
  if ( v66.tymed == 1 && v66.hBitmap )
    GlobalUnlock(v66.hBitmap);
  ReleaseStgMedium(&v66);
  return (unsigned int)DescriptorWithNameCleanup;
}
