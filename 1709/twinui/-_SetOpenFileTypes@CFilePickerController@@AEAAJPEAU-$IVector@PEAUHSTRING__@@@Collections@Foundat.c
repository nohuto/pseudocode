/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x180384CB4
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x18037BE68 (-InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU-$IVector@PEAUHSTRING__@@@Collect.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180061AF4 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180061BB8 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18015F0A0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180368BD0 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1803775B0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1803787DC (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180384818 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ConstructStringFromCurrentDll @ 0x180473700 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CFilePickerController::_SetOpenFileTypes(
        CFilePickerController *this,
        Windows::Foundation::Collections::IVector<HSTRING__ *> *pExtVector,
        unsigned int numFilters)
{
  __int64 v3; // r13
  _COMDLG_FILTERSPEC *obj; // r12
  HRESULT v5; // esi
  unsigned int v6; // ebx
  HRESULT v7; // eax
  wchar_t *psz; // rdi
  HRESULT v9; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *parray; // r15
  unsigned __int64 celem; // r14
  HRESULT v12; // eax
  HRESULT v13; // eax
  HSTRING__ *hstring; // rbx
  const wchar_t *StringRawBuffer; // rax
  int v16; // eax
  WindowArrangementViewDragData::DropTarget *v17; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v18; // rcx
  wchar_t *pszStringData; // rax
  bool v20; // al
  __int64 v21; // rsi
  bool v22; // zf
  wchar_t *v23; // rax
  _COMDLG_FILTERSPEC *v24; // rcx
  HRESULT v25; // r9d
  unsigned int v26; // edx
  int v27; // eax
  WindowArrangementViewDragData::DropTarget *v28; // r8
  unsigned int v29; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v30; // rcx
  wchar_t *v31; // rax
  HRESULT v32; // r9d
  __int64 v33; // rdx
  int v34; // ebx
  HRESULT v35; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v36; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > filter; // [rsp+20h] [rbp-79h] BYREF
  Windows::Internal::String extension; // [rsp+38h] [rbp-61h] BYREF
  Windows::Internal::String wildcard; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v41; // [rsp+48h] [rbp-51h]
  CCoTaskMemPtr<_COMDLG_FILTERSPEC> filterSpec; // [rsp+50h] [rbp-49h] BYREF
  CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > fileTypes; // [rsp+58h] [rbp-41h] BYREF
  Windows::Internal::String extensionWithWildcard; // [rsp+78h] [rbp-21h] BYREF
  int v45; // [rsp+80h] [rbp-19h]
  __int64 v46; // [rsp+88h] [rbp-11h]
  _COMDLG_FILTERSPEC *v47; // [rsp+90h] [rbp-9h]
  CMemString<CMemString_PolicyLocalMem> allFilesText; // [rsp+98h] [rbp-1h] BYREF
  __int64 v49; // [rsp+A0h] [rbp+7h]
  void *retaddr; // [rsp+F8h] [rbp+5Fh]
  char v53; // [rsp+110h] [rbp+77h]
  unsigned int v54; // [rsp+118h] [rbp+7Fh]

  v49 = -2LL;
  v3 = numFilters;
  v45 = numFilters + 1;
  obj = 0LL;
  filterSpec._obj = 0LL;
  if ( is_mul_ok(numFilters + 1, 0x10uLL) )
  {
    v5 = CTCoAllocPolicy::Alloc(this, 1, 16LL * (numFilters + 1), (void **)&filterSpec._obj);
    if ( v5 < 0 )
    {
      obj = filterSpec._obj;
      goto LABEL_5;
    }
    v53 = 0;
    v41 = 0;
    v6 = 0;
    allFilesText._psz = 0LL;
    LocalFree(0LL);
    v7 = ConstructStringFromCurrentDll(&allFilesText._psz, 0x41Bu);
    v5 = v7;
    obj = filterSpec._obj;
    psz = allFilesText._psz;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5C7u,
        "shell\\twinui\\picker\\filepickercontroller.cpp",
        v7);
LABEL_65:
      LocalFree(psz);
      goto LABEL_66;
    }
    wildcard._hstring = 0LL;
    v9 = Windows::Internal::String::Initialize(&wildcard, L"*", 1u);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5CCu,
        "shell\\twinui\\picker\\filepickercontroller.cpp",
        v9);
LABEL_63:
      if ( wildcard._hstring )
        WindowsDeleteString(wildcard._hstring);
      goto LABEL_65;
    }
    parray = 0LL;
    memset(&fileTypes, 0, sizeof(fileTypes));
    celem = 0LL;
    v54 = 0;
    if ( (_DWORD)v3 )
    {
      v46 = 0LL;
      v47 = obj;
      while ( 1 )
      {
        extension._hstring = 0LL;
        v12 = pExtVector->GetAt(pExtVector, v6, (HSTRING__ **)&extension);
        v5 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x5D1u,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            v12);
          goto LABEL_37;
        }
        extensionWithWildcard._hstring = 0LL;
        if ( Windows::Internal::operator!=(&wildcard, &extension) )
        {
          v13 = Windows::Internal::String::Concat(&wildcard, &extension, &extensionWithWildcard);
          v5 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x5D8u,
              "shell\\twinui\\picker\\filepickercontroller.cpp",
              v13);
            hstring = extensionWithWildcard._hstring;
            goto LABEL_34;
          }
        }
        else
        {
          Windows::Internal::String::Initialize(&extensionWithWildcard, &wildcard._hstring);
          v53 = 1;
          v41 = v6;
        }
        memset(&filter, 0, sizeof(filter));
        hstring = extensionWithWildcard._hstring;
        StringRawBuffer = WindowsGetStringRawBuffer(extensionWithWildcard._hstring, 0LL);
        v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &filter,
                StringRawBuffer,
                0xFFFFFFFFFFFFFFFFuLL);
        v5 = v16;
        if ( v16 < 0 )
          break;
        if ( celem == fileTypes._celemCapacity )
        {
          v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)&fileTypes,
                 celem + 1,
                 v17);
          celem = fileTypes._celem;
          parray = fileTypes._parray;
          if ( v5 < 0 )
          {
            v25 = v5;
            v26 = 1507;
            goto LABEL_33;
          }
        }
        fileTypes._celem = ++celem;
        v18 = &parray[celem - 1];
        if ( v18 )
        {
          v18->_cchStringData = filter._cchStringData;
          v18->_cchStringDataCapacity = filter._cchStringDataCapacity;
          pszStringData = filter._pszStringData;
          memset(&filter, 0, sizeof(filter));
          v18->_pszStringData = pszStringData;
        }
        v20 = Windows::Internal::operator==(&wildcard, &extension);
        v21 = v46;
        v22 = !v20;
        v23 = psz;
        if ( v22 )
          v23 = *(wchar_t **)((char *)&parray->_pszStringData + v46);
        v24 = v47;
        v47->pszName = v23;
        v24->pszSpec = *(wchar_t **)((char *)&parray->_pszStringData + v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&filter);
        if ( hstring )
          WindowsDeleteString(hstring);
        if ( extension._hstring )
          WindowsDeleteString(extension._hstring);
        v6 = v54 + 1;
        v54 = v6;
        v46 = v21 + 24;
        ++v47;
        if ( v6 >= (unsigned int)v3 )
          goto LABEL_39;
      }
      v25 = v16;
      v26 = 1506;
LABEL_33:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v26,
        "shell\\twinui\\picker\\filepickercontroller.cpp",
        v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&filter);
LABEL_34:
      if ( hstring )
        WindowsDeleteString(hstring);
LABEL_37:
      if ( extension._hstring )
        WindowsDeleteString(extension._hstring);
      goto LABEL_57;
    }
LABEL_39:
    memset(&filter, 0, sizeof(filter));
    if ( v53 )
    {
      v34 = v41;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&filter);
      filter._cchStringData = -1LL;
      filter._cchStringDataCapacity = -1LL;
      v27 = FlattenHSTRINGVectorIntoExtensionList(pExtVector, &filter._pszStringData);
      v5 = v27;
      if ( v27 < 0 )
      {
        v29 = 1521;
LABEL_53:
        v32 = v27;
        goto LABEL_54;
      }
      if ( celem == fileTypes._celemCapacity )
      {
        v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)&fileTypes,
               celem + 1,
               v28);
        celem = fileTypes._celem;
        parray = fileTypes._parray;
        if ( v5 < 0 )
        {
          v32 = v5;
          v29 = 1527;
LABEL_54:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v29,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            v32);
          goto LABEL_56;
        }
      }
      fileTypes._celem = ++celem;
      v30 = &parray[celem - 1];
      if ( v30 )
      {
        v30->_cchStringData = filter._cchStringData;
        v30->_cchStringDataCapacity = filter._cchStringDataCapacity;
        v31 = filter._pszStringData;
        memset(&filter, 0, sizeof(filter));
        v30->_pszStringData = v31;
      }
      v33 = v3;
      obj[v33].pszName = psz;
      obj[v33].pszSpec = parray[v3]._pszStringData;
      v34 = v3;
      LODWORD(v3) = v45;
    }
    v35 = this->_spFileDialog.ptr_->SetFileTypes(this->_spFileDialog.ptr_, v3, obj);
    v5 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5FEu,
        "shell\\twinui\\picker\\filepickercontroller.cpp",
        v35);
LABEL_56:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&filter);
LABEL_57:
      if ( parray )
      {
        if ( celem )
        {
          v36 = parray;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v36++);
            --celem;
          }
          while ( celem );
        }
        CoTaskMemFree(parray);
        fileTypes._parray = 0LL;
      }
      fileTypes._celem = 0LL;
      fileTypes._celemCapacity = 0LL;
      goto LABEL_63;
    }
    v27 = this->_spFileDialog.ptr_->SetFileTypeIndex(this->_spFileDialog.ptr_, v34 + 1);
    v5 = v27;
    if ( v27 >= 0 )
    {
      v5 = 0;
      goto LABEL_56;
    }
    v29 = 1537;
    goto LABEL_53;
  }
  v5 = -2147024362;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5C1u, "shell\\twinui\\picker\\filepickercontroller.cpp", v5);
LABEL_66:
  filterSpec._obj = 0LL;
  CoTaskMemFree(obj);
  return (unsigned int)v5;
}
