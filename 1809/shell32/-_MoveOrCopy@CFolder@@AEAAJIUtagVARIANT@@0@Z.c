/*
 * XREFs of ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x1805027B4
 * Callers:
 *     ?CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x180501960 (-CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x180502360 (-MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B3EF4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800E16F0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18010DE78 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C06B4 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     PathIsWild @ 0x180211058 (PathIsWild.c)
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180501D20 (-GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?VariantToDWORD@@YAKUtagVARIANT@@@Z @ 0x180502718 (-VariantToDWORD@@YAKUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CFolder::_MoveOrCopy(CFolder *this, UINT a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  unsigned int v8; // ebx
  IRecordInfo *pRecInfo; // xmm1_8
  unsigned __int16 v10; // r15
  VARTYPE vt; // ax
  LONGLONG llVal; // rcx
  WCHAR *bstrVal; // rsi
  unsigned __int64 v14; // r15
  __int64 v15; // rcx
  int v16; // eax
  WCHAR *v17; // rdi
  int UIObjectFromVariant; // ebx
  const ITEMIDLIST *v19; // rcx
  unsigned __int64 v20; // rax
  int v21; // eax
  IRecordInfo *v22; // xmm1_8
  __int64 v23; // rdx
  const struct _GUID *v24; // r8
  __int64 v25; // r8
  struct tagVARIANT v27; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  struct _SHFILEOPSTRUCTW v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  v8 = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
  {
    if ( !dword_18067E3C0 )
      dword_18067E3C0 = RegisterClipboardFormatW(L"FileOpFlags");
    pRecInfo = a4->pRecInfo;
    *(_OWORD *)&v27.vt = *(_OWORD *)&a4->vt;
    v27.pRecInfo = pRecInfo;
    v10 = VariantToDWORD(&v27);
    vt = a3->vt;
    if ( a3->vt == 16396 )
    {
      llVal = a3->llVal;
      vt = 16396;
      if ( llVal )
      {
        *(_OWORD *)&a3->vt = *(_OWORD *)llVal;
        a3->pRecInfo = *(IRecordInfo **)(llVal + 16);
        vt = a3->vt;
      }
    }
    if ( vt == 8 && (bstrVal = a3->bstrVal, (unsigned int)PathIsWild(bstrVal)) )
    {
      v14 = (unsigned int)(lstrlenW(bstrVal) + 2);
      v16 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v15, 64, v14, &hMem);
      v17 = (WCHAR *)hMem;
      UIObjectFromVariant = v16;
      if ( hMem )
      {
        UIObjectFromVariant = StringCchCopyW((char *)hMem, (unsigned int)v14, (char *)bstrVal);
        if ( UIObjectFromVariant >= 0 )
        {
          v30.hwnd = (HWND)*((_QWORD *)this + 18);
          v30.wFunc = a2;
          memset_0(&v30.pFrom, 0, 0x28uLL);
          v19 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
          v30.pTo = pszPath;
          v30.pFrom = v17;
          SHGetPathFromIDListEx(v19, pszPath, 0x104u, 2);
          v20 = lstrlenW(pszPath) + 1;
          if ( v20 >= 261 )
            _report_rangecheckfailure();
          pszPath[v20] = 0;
          v21 = STORAGE_SHFileOperation(&v30);
          if ( v21 )
          {
            UIObjectFromVariant = -2147024896;
            if ( v21 <= 0 )
              UIObjectFromVariant = v21;
          }
          else
          {
            UIObjectFromVariant = 0;
          }
        }
        LocalFree(v17);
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
        v22 = a3->pRecInfo;
        v23 = *((_QWORD *)this + 18);
        *(_OWORD *)&v27.vt = *(_OWORD *)&a3->vt;
        v27.pRecInfo = v22;
        UIObjectFromVariant = GetUIObjectFromVariant(&v27, v23, v24, &hMem);
        if ( UIObjectFromVariant >= 0 )
        {
          if ( v10 )
          {
            v31 = v10;
            DataObj_SetBlob((struct IDataObject *)hMem, dword_18067E3C0, &v31, 4u);
          }
          v25 = 5LL;
          if ( a2 != 1 )
            v25 = 9LL;
          UIObjectFromVariant = SHSimulateDrop(punk, hMem, v25, 0LL, 0LL);
          (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
        }
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
    return (unsigned int)UIObjectFromVariant >> 31;
  }
  return v8;
}
