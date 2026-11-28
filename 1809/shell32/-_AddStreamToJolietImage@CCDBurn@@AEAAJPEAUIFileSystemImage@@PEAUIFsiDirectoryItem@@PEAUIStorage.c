/*
 * XREFs of ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1801ABBD4
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1801AB870 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x180021700 (ShellConstructMessageStringW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHFusionDialogBoxParam @ 0x180101F60 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x1801A6E60 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     ?_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z @ 0x1801AD090 (-_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z.c)
 *     FileTimeToVariantTime @ 0x1801B7FB4 (FileTimeToVariantTime.c)
 */

__int64 __fastcall CCDBurn::_AddStreamToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        struct tagSTATSTG *a5,
        const unsigned __int16 *a6)
{
  struct IStorageVtbl *lpVtbl; // rax
  LPOLESTR pwcsName; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edi
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  CCDBurn *v16; // rcx
  OLECHAR *v17; // r12
  void *v18; // rbx
  INT_PTR v19; // rdi
  OLECHAR v20; // ax
  OLECHAR *v21; // rcx
  struct IFsiDirectoryItemVtbl *v22; // rax
  OLECHAR *v23; // rbx
  UINT v24; // eax
  OLECHAR *v25; // rbx
  UINT v26; // eax
  int v27; // eax
  bool v28; // r15
  BSTR v29; // rax
  OLECHAR *v30; // rbx
  struct IFsiDirectoryItemVtbl *v31; // rax
  int v32; // r14d
  bool v33; // r15
  __int64 v34; // rdx
  bool v35; // r15
  signed int LastError; // eax
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  OLECHAR *psz; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+58h] [rbp-A8h]
  char FileInformation[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v43[8]; // [rsp+64h] [rbp-9Ch] BYREF
  char v44[8]; // [rsp+6Ch] [rbp-94h] BYREF
  char v45[28]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR pszPathOut[264]; // [rsp+90h] [rbp-70h] BYREF

  lpVtbl = a4->lpVtbl;
  pwcsName = a5->pwcsName;
  v41 = 0LL;
  LODWORD(fuStyle) = 0;
  v13 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD))lpVtbl->OpenStream)(
          a4,
          pwcsName,
          0LL,
          0LL);
  if ( v13 >= 0 )
  {
    v14 = a5->pwcsName;
    v15 = -1LL;
    psz = 0LL;
    do
      ++v15;
    while ( v14[v15] );
    v13 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v14, v15, fuStyle, (char **)&psz);
    if ( v13 < 0 )
    {
LABEL_55:
      if ( v13 == -1062555360 )
      {
        v13 = 0;
        *((_QWORD *)this + 94) += a5->cbSize.QuadPart;
      }
      else
      {
        *((_QWORD *)this + 94) = 0LL;
      }
      goto LABEL_58;
    }
    v17 = psz;
    if ( CCDBurn::_ContainsInvalidChars(v16, psz) )
    {
      if ( !*((_DWORD *)this + 191) )
      {
        v18 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 12622LL, v17);
        v19 = SHFusionDialogBoxParam(
                g_hinst,
                (LPCWSTR)0x474,
                *((HWND *)this + 87),
                (DLGPROC)CCDBurn::s_ReplaceFilenameDlgProc,
                (LPARAM)v18);
        LocalFree(v18);
        if ( v19 == 7 )
        {
          v13 = -2147023673;
          goto LABEL_53;
        }
        if ( v19 != 6 )
          *((_DWORD *)this + 191) = 1;
      }
      v20 = *v17;
      v21 = v17;
      while ( v20 )
      {
        if ( v20 == 59 )
          *v21 = 44;
        v20 = *++v21;
      }
    }
    v22 = a3->lpVtbl;
    psz = 0LL;
    v13 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR **))v22->get_FullPath)(a3, &psz);
    if ( v13 < 0 )
    {
      v28 = 0;
    }
    else
    {
      v23 = SysAllocString(L"\\");
      v24 = SysStringLen(v23);
      ATL::CComBSTR::Append((const void **)&psz, v23, v24);
      SysFreeString(v23);
      v25 = SysAllocString(v17);
      v26 = SysStringLen(v25);
      ATL::CComBSTR::Append((const void **)&psz, v25, v26);
      SysFreeString(v25);
      v27 = ((__int64 (__fastcall *)(struct IFileSystemImage *, OLECHAR *, __int64 *))a2->lpVtbl->Exists)(a2, psz, &v40);
      v28 = 0;
      v13 = v27;
      if ( v27 >= 0 )
      {
        if ( (_DWORD)v40 == 2 )
        {
          if ( !*((_DWORD *)this + 190) )
          {
            if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313C, (LPCWSTR)0x3110, 0x134u) == 6 )
              *((_DWORD *)this + 190) = 1;
            else
              v13 = -2147023673;
          }
        }
        else if ( (_DWORD)v40 == 1 )
        {
          v13 = -2147024844;
        }
      }
    }
    SysFreeString(psz);
    if ( v13 >= 0 )
    {
      v29 = SysAllocString(v17);
      v30 = v29;
      if ( v29 )
      {
        v13 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR, __int64))a3->lpVtbl->AddFile)(a3, v29, v41);
        if ( v13 >= 0 )
        {
          v31 = a3->lpVtbl;
          v40 = 0LL;
          v13 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, __int64 *))v31->get_Item)(a3, v30, &v40);
          if ( v13 >= 0 )
          {
            v32 = PathCchCombine(pszPathOut, 0x104uLL, a6, a5->pwcsName);
            if ( v32 < 0 )
              goto LABEL_63;
            if ( GetFileAttributesExW(pszPathOut, GetFileExInfoStandard, FileInformation) )
            {
              if ( (int)FileTimeToVariantTime(v43, &psz) >= 0 )
                v28 = (*(int (__fastcall **)(__int64))(*(_QWORD *)v40 + 80LL))(v40) >= 0;
              v33 = (int)FileTimeToVariantTime(v44, &psz) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v40 + 96LL))(v40) >= 0
                 && v28;
              v35 = (int)FileTimeToVariantTime(v45, &psz) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v40 + 112LL))(v40) >= 0
                 && v33;
              LOWORD(v34) = -((FileInformation[0] & 2) != 0);
              if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v40 + 128LL))(v40, v34) < 0 || !v35 )
                v32 = -2147467259;
            }
            else
            {
              LastError = GetLastError();
              v32 = LastError;
              if ( LastError > 0 )
                v32 = (unsigned __int16)LastError | 0x80070000;
            }
            if ( v32 < 0 )
            {
LABEL_63:
              if ( !*((_DWORD *)this + 192) )
              {
                if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313D, (LPCWSTR)0x3110, 0x134u) == 6 )
                  *((_DWORD *)this + 192) = 1;
                else
                  v13 = -2147023673;
              }
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v40);
        }
      }
      else
      {
        v13 = -2147024882;
      }
      SysFreeString(v30);
    }
LABEL_53:
    CoTaskMemFree(v17);
    if ( v13 >= 0 )
    {
      *((_QWORD *)this + 93) += a5->cbSize.QuadPart;
      goto LABEL_58;
    }
    goto LABEL_55;
  }
LABEL_58:
  if ( v41 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  return (unsigned int)v13;
}
