/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x180352E00
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180348958 (-InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU-$IVector@PEAUHSTRING__@@@Collect.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180057DD8 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180065258 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18017F0A0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801886A0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18029E7CC (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1803354E0 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1803455F4 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ConstructStringFromCurrentDll @ 0x180415118 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=12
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
  StackEntry *v17; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v18; // rcx
  wchar_t *pszStringData; // rax
  bool v20; // al
  __int64 v21; // rsi
  bool v22; // zf
  wchar_t *v23; // rax
  _COMDLG_FILTERSPEC *v24; // rcx
  int v25; // eax
  StackEntry *v26; // r8
  unsigned int v27; // edx
  HRESULT v28; // r9d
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
      wil::details::in1diag3::Return_Hr(retaddr, 0x5C5u, "shell\\twinui\\picker\\filepickercontroller.cpp", v7);
LABEL_63:
      LocalFree(psz);
      goto LABEL_64;
    }
    wildcard._hstring = 0LL;
    v9 = Windows::Internal::String::Initialize(&wildcard, L"*", 1u);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x5CAu, "shell\\twinui\\picker\\filepickercontroller.cpp", v9);
LABEL_61:
      if ( wildcard._hstring )
        WindowsDeleteString(wildcard._hstring);
      goto LABEL_63;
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
          wil::details::in1diag3::Return_Hr(retaddr, 0x5CFu, "shell\\twinui\\picker\\filepickercontroller.cpp", v12);
          goto LABEL_38;
        }
        extensionWithWildcard._hstring = 0LL;
        if ( Windows::Internal::operator!=(&wildcard, &extension) )
        {
          v13 = Windows::Internal::String::Concat(&wildcard, &extension, &extensionWithWildcard);
          v5 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(retaddr, 0x5D6u, "shell\\twinui\\picker\\filepickercontroller.cpp", v13);
            hstring = extensionWithWildcard._hstring;
            goto LABEL_35;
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
                 (CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *)&fileTypes,
                 celem + 1,
                 v17);
          celem = fileTypes._celem;
          parray = fileTypes._parray;
          if ( v5 < 0 )
          {
            v28 = v5;
            v29 = 1505;
            goto LABEL_34;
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
          goto LABEL_29;
      }
      v28 = v16;
      v29 = 1504;
LABEL_34:
      wil::details::in1diag3::Return_Hr(retaddr, v29, "shell\\twinui\\picker\\filepickercontroller.cpp", v28);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&filter);
LABEL_35:
      if ( hstring )
        WindowsDeleteString(hstring);
LABEL_38:
      if ( extension._hstring )
        WindowsDeleteString(extension._hstring);
      goto LABEL_55;
    }
LABEL_29:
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
      v25 = FlattenHSTRINGVectorIntoExtensionList(pExtVector, &filter._pszStringData);
      v5 = v25;
      if ( v25 < 0 )
      {
        v27 = 1519;
LABEL_51:
        v32 = v25;
        goto LABEL_52;
      }
      if ( celem == fileTypes._celemCapacity )
      {
        v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               (CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *)&fileTypes,
               celem + 1,
               v26);
        celem = fileTypes._celem;
        parray = fileTypes._parray;
        if ( v5 < 0 )
        {
          v32 = v5;
          v27 = 1525;
LABEL_52:
          wil::details::in1diag3::Return_Hr(retaddr, v27, "shell\\twinui\\picker\\filepickercontroller.cpp", v32);
          goto LABEL_54;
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
      wil::details::in1diag3::Return_Hr(retaddr, 0x5FCu, "shell\\twinui\\picker\\filepickercontroller.cpp", v35);
LABEL_54:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&filter);
LABEL_55:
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
      goto LABEL_61;
    }
    v25 = this->_spFileDialog.ptr_->SetFileTypeIndex(this->_spFileDialog.ptr_, v34 + 1);
    v5 = v25;
    if ( v25 >= 0 )
    {
      v5 = 0;
      goto LABEL_54;
    }
    v27 = 1535;
    goto LABEL_51;
  }
  v5 = -2147024362;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, 0x5BFu, "shell\\twinui\\picker\\filepickercontroller.cpp", v5);
LABEL_64:
  filterSpec._obj = 0LL;
  CoTaskMemFree(obj);
  return (unsigned int)v5;
}
