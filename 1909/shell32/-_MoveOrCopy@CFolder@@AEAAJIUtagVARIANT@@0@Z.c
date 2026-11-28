/*
 * XREFs of ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x1805040E0
 * Callers:
 *     ?CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x180503100 (-CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x180503B00 (-MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180004224 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18008E350 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800DD1F0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180105EE8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     PathIsWild @ 0x180213BE8 (PathIsWild.c)
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1805034C4 (-GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?VariantToDWORD@@YAKUtagVARIANT@@@Z @ 0x180504044 (-VariantToDWORD@@YAKUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CFolder::_MoveOrCopy(CFolder *this, UINT a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  IRecordInfo *pRecInfo; // xmm1_8
  unsigned __int16 v10; // r15
  VARTYPE vt; // ax
  LONGLONG llVal; // rcx
  IRecordInfo *v13; // xmm1_8
  WCHAR *bstrVal; // rsi
  unsigned __int64 v15; // r15
  __int64 v16; // rcx
  int v17; // eax
  WCHAR *v18; // rdi
  int UIObjectFromVariant; // ebx
  const ITEMIDLIST *v20; // rcx
  unsigned __int64 v21; // rax
  int v22; // eax
  IRecordInfo *v23; // xmm1_8
  __int64 v24; // rdx
  const struct _GUID *v25; // r8
  __int64 v26; // r8
  struct tagVARIANT v28; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  struct _SHFILEOPSTRUCTW v31; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( !dword_180681484 )
      dword_180681484 = RegisterClipboardFormatW(L"FileOpFlags");
    pRecInfo = a4->pRecInfo;
    *(_OWORD *)&v28.vt = *(_OWORD *)&a4->vt;
    v28.pRecInfo = pRecInfo;
    v10 = VariantToDWORD(&v28);
    vt = a3->vt;
    if ( a3->vt == 16396 )
    {
      llVal = a3->llVal;
      vt = 16396;
      if ( llVal )
      {
        v13 = *(IRecordInfo **)(llVal + 16);
        *(_OWORD *)&a3->vt = *(_OWORD *)llVal;
        a3->pRecInfo = v13;
        vt = a3->vt;
      }
    }
    if ( vt == 8 && (bstrVal = a3->bstrVal, (unsigned int)PathIsWild(bstrVal)) )
    {
      v15 = (unsigned int)(lstrlenW(bstrVal) + 2);
      v17 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v16, 64, v15, &hMem);
      v18 = (WCHAR *)hMem;
      UIObjectFromVariant = v17;
      if ( hMem )
      {
        UIObjectFromVariant = StringCchCopyW((char *)hMem, (unsigned int)v15, (char *)bstrVal);
        if ( UIObjectFromVariant >= 0 )
        {
          v31.hwnd = (HWND)*((_QWORD *)this + 18);
          v31.wFunc = a2;
          memset_0(&v31.pFrom, 0, 0x28uLL);
          v20 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
          v31.pTo = pszPath;
          v31.pFrom = v18;
          SHGetPathFromIDListEx(v20, pszPath, 0x104u, 2);
          v21 = lstrlenW(pszPath) + 1;
          if ( v21 >= 261 )
            _report_rangecheckfailure();
          pszPath[v21] = 0;
          v22 = STORAGE_SHFileOperation(&v31);
          if ( v22 )
          {
            UIObjectFromVariant = -2147024896;
            if ( v22 <= 0 )
              UIObjectFromVariant = v22;
          }
          else
          {
            UIObjectFromVariant = 0;
          }
        }
        LocalFree(v18);
      }
    }
    else
    {
      UIObjectFromVariant = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 13)
                                                                                           + 64LL))(
                              *((_QWORD *)this + 13),
                              *((_QWORD *)this + 18),
                              &GUID_00000122_0000_0000_c000_000000000046,
                              &punk);
      if ( UIObjectFromVariant >= 0 )
      {
        IUnknown_SetSite(punk, *((IUnknown **)this + 11));
        v23 = a3->pRecInfo;
        v24 = *((_QWORD *)this + 18);
        *(_OWORD *)&v28.vt = *(_OWORD *)&a3->vt;
        v28.pRecInfo = v23;
        UIObjectFromVariant = GetUIObjectFromVariant(&v28, v24, v25, &hMem);
        if ( UIObjectFromVariant >= 0 )
        {
          if ( v10 )
          {
            v32 = v10;
            DataObj_SetBlob((struct IDataObject *)hMem, dword_180681484, &v32, 4u);
          }
          v26 = 5LL;
          if ( a2 != 1 )
            v26 = 9LL;
          UIObjectFromVariant = SHSimulateDrop(punk, hMem, v26, 0LL, 0LL);
          (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
        }
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
    return (unsigned int)UIObjectFromVariant >> 31;
  }
}
