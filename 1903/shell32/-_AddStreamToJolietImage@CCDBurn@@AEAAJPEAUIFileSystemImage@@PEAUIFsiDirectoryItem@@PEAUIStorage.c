/*
 * XREFs of ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1801AE1A4
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1801ADE40 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000A6F0 (ShellConstructMessageStringW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHFusionDialogBoxParam @ 0x1800F99E0 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x1801A9450 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     ?_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z @ 0x1801AF660 (-_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z.c)
 *     FileTimeToVariantTime @ 0x1801BA534 (FileTimeToVariantTime.c)
 */

__int64 __fastcall CCDBurn::_AddStreamToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        struct tagSTATSTG *a5,
        const unsigned __int16 *a6)
{
  const WCHAR *pwcsName; // r15
  HRESULT (__stdcall *OpenStream)(IStorage *, const OLECHAR *, void *, DWORD, DWORD, IStream **); // rax
  LPOLESTR v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edi
  unsigned __int64 v14; // r9
  CCDBurn *v15; // rcx
  OLECHAR *v16; // r12
  void *v17; // rbx
  INT_PTR v18; // rdi
  OLECHAR v19; // ax
  OLECHAR *v20; // rcx
  struct IFsiDirectoryItemVtbl *lpVtbl; // rax
  OLECHAR *v22; // rbx
  UINT v23; // eax
  OLECHAR *v24; // rbx
  UINT v25; // eax
  BSTR v26; // rax
  OLECHAR *v27; // rbx
  struct IFsiDirectoryItemVtbl *v28; // rax
  int v29; // r14d
  bool v30; // r15
  bool v31; // r15
  __int64 v32; // rdx
  bool v33; // r15
  signed int LastError; // eax
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  OLECHAR *psz; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h]
  char FileInformation[4]; // [rsp+68h] [rbp-98h] BYREF
  char v42[8]; // [rsp+6Ch] [rbp-94h] BYREF
  char v43[8]; // [rsp+74h] [rbp-8Ch] BYREF
  char v44[20]; // [rsp+7Ch] [rbp-84h] BYREF
  WCHAR pszPathOut[264]; // [rsp+90h] [rbp-70h] BYREF

  pwcsName = a5->pwcsName;
  OpenStream = a4->lpVtbl->OpenStream;
  v10 = a5->pwcsName;
  v40 = 0LL;
  LODWORD(fuStyle) = 0;
  v13 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD))OpenStream)(a4, v10, 0LL, 0LL);
  if ( v13 >= 0 )
  {
    psz = 0LL;
    v14 = -1LL;
    do
      ++v14;
    while ( pwcsName[v14] );
    v13 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, pwcsName, v14, fuStyle, (char **)&psz);
    if ( v13 < 0 )
    {
LABEL_54:
      if ( v13 == -1062555360 )
      {
        v13 = 0;
        *((_QWORD *)this + 94) += a5->cbSize.QuadPart;
      }
      else
      {
        *((_QWORD *)this + 94) = 0LL;
      }
      goto LABEL_57;
    }
    v16 = psz;
    if ( CCDBurn::_ContainsInvalidChars(v15, psz) )
    {
      if ( !*((_DWORD *)this + 191) )
      {
        v17 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 12622LL, v16);
        v18 = SHFusionDialogBoxParam(
                g_hinst,
                (LPCWSTR)0x474,
                *((HWND *)this + 87),
                (DLGPROC)CCDBurn::s_ReplaceFilenameDlgProc,
                (LPARAM)v17);
        LocalFree(v17);
        if ( v18 == 7 )
        {
          v13 = -2147023673;
          goto LABEL_52;
        }
        if ( v18 != 6 )
          *((_DWORD *)this + 191) = 1;
      }
      v19 = *v16;
      v20 = v16;
      while ( v19 )
      {
        if ( v19 == 59 )
          *v20 = 44;
        v19 = *++v20;
      }
    }
    lpVtbl = a3->lpVtbl;
    psz = 0LL;
    v13 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR **))lpVtbl->get_FullPath)(a3, &psz);
    if ( v13 >= 0 )
    {
      v22 = SysAllocString(L"\\");
      v23 = SysStringLen(v22);
      ATL::CComBSTR::Append((const void **)&psz, v22, v23);
      SysFreeString(v22);
      v24 = SysAllocString(v16);
      v25 = SysStringLen(v24);
      ATL::CComBSTR::Append((const void **)&psz, v24, v25);
      SysFreeString(v24);
      v13 = ((__int64 (__fastcall *)(struct IFileSystemImage *, OLECHAR *, __int64 *))a2->lpVtbl->Exists)(a2, psz, &v39);
      if ( v13 >= 0 )
      {
        if ( (_DWORD)v39 == 2 )
        {
          if ( !*((_DWORD *)this + 190) )
          {
            if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313C, (LPCWSTR)0x3110, 0x134u) == 6 )
              *((_DWORD *)this + 190) = 1;
            else
              v13 = -2147023673;
          }
        }
        else if ( (_DWORD)v39 == 1 )
        {
          v13 = -2147024844;
        }
      }
    }
    SysFreeString(psz);
    if ( v13 >= 0 )
    {
      v26 = SysAllocString(v16);
      v27 = v26;
      if ( v26 )
      {
        v13 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR, __int64))a3->lpVtbl->AddFile)(a3, v26, v40);
        if ( v13 >= 0 )
        {
          v28 = a3->lpVtbl;
          v39 = 0LL;
          v13 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, __int64 *))v28->get_Item)(a3, v27, &v39);
          if ( v13 >= 0 )
          {
            v29 = PathCchCombine(pszPathOut, 0x104uLL, a6, pwcsName);
            if ( v29 < 0 )
              goto LABEL_62;
            if ( GetFileAttributesExW(pszPathOut, GetFileExInfoStandard, FileInformation) )
            {
              v30 = (int)FileTimeToVariantTime(v42, &psz) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v39 + 80LL))(v39) >= 0;
              v31 = (int)FileTimeToVariantTime(v43, &psz) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v39 + 96LL))(v39) >= 0
                 && v30;
              v33 = (int)FileTimeToVariantTime(v44, &psz) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v39 + 112LL))(v39) >= 0
                 && v31;
              LOWORD(v32) = -((FileInformation[0] & 2) != 0);
              if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 128LL))(v39, v32) < 0 || !v33 )
                v29 = -2147467259;
            }
            else
            {
              LastError = GetLastError();
              v29 = LastError;
              if ( LastError > 0 )
                v29 = (unsigned __int16)LastError | 0x80070000;
            }
            if ( v29 < 0 )
            {
LABEL_62:
              if ( !*((_DWORD *)this + 192) )
              {
                if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313D, (LPCWSTR)0x3110, 0x134u) == 6 )
                  *((_DWORD *)this + 192) = 1;
                else
                  v13 = -2147023673;
              }
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v39);
        }
      }
      else
      {
        v13 = -2147024882;
      }
      SysFreeString(v27);
    }
LABEL_52:
    CoTaskMemFree(v16);
    if ( v13 >= 0 )
    {
      *((_QWORD *)this + 93) += a5->cbSize.QuadPart;
      goto LABEL_57;
    }
    goto LABEL_54;
  }
LABEL_57:
  if ( v40 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  return (unsigned int)v13;
}
