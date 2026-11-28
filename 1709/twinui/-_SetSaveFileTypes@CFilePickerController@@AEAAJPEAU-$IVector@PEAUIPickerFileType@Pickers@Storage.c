/*
 * XREFs of ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x18038524C
 * Callers:
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x18037C0BC (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1803787DC (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180384818 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CFilePickerController::_SetSaveFileTypes(
        CFilePickerController *this,
        Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> *pFileTypeVector,
        unsigned int numFileTypes)
{
  unsigned int v3; // r12d
  Windows::Foundation::Collections::IVector<HSTRING__ *> *ptr; // r13
  int v5; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *celem; // r14
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *parrayT; // rsi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v8; // r15
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v9; // rdi
  __int64 v10; // rdx
  Windows::Storage::Pickers::IPickerFileType *v11; // rbx
  WindowArrangementViewDragData::DropTarget *v12; // r8
  Windows::Internal::String *v13; // rcx
  unsigned __int64 cchStringData; // rax
  const wchar_t *StringRawBuffer; // rax
  WindowArrangementViewDragData::DropTarget *v16; // r8
  unsigned __int64 *v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v20; // r12
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v21; // rdi
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > spFileTypeExtensions; // [rsp+28h] [rbp-79h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spFlattenedStr; // [rsp+30h] [rbp-71h] BYREF
  Windows::Internal::String str; // [rsp+48h] [rbp-59h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spDisplayName; // [rsp+50h] [rbp-51h] BYREF
  CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > spExtensionDisplayNames; // [rsp+68h] [rbp-39h] BYREF
  CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > spFlattenedExtension; // [rsp+88h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v29; // [rsp+A8h] [rbp+7h]
  __int64 v30; // [rsp+B0h] [rbp+Fh]
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType> spFileType; // [rsp+120h] [rbp+7Fh] BYREF

  v30 = -2LL;
  v3 = 0;
  ptr = 0LL;
  spFileTypeExtensions.ptr_ = 0LL;
  if ( is_mul_ok(numFileTypes, 0x10uLL) )
  {
    v5 = CTCoAllocPolicy::Alloc(this, 1, 16LL * numFileTypes, (void **)&spFileTypeExtensions.ptr_);
    if ( v5 < 0 )
    {
      ptr = spFileTypeExtensions.ptr_;
    }
    else
    {
      celem = 0LL;
      parrayT = 0LL;
      v29 = 0LL;
      v8 = 0LL;
      memset(&spExtensionDisplayNames._celem, 0, 24);
      v9 = 0LL;
      memset(&spFlattenedExtension, 0, sizeof(spFlattenedExtension));
      ptr = spFileTypeExtensions.ptr_;
      while ( 1 )
      {
        v10 = numFileTypes;
        if ( v3 >= numFileTypes )
          break;
        spFileType.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFileType);
        v5 = pFileTypeVector->GetAt(pFileTypeVector, v3, (Windows::Storage::Pickers::IPickerFileType **)&spFileType);
        if ( v5 >= 0 )
        {
          spFlattenedStr._pszStringData = 0LL;
          v11 = spFileType.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFlattenedStr);
          v5 = v11->get_FileExtensions(v11, (Windows::Foundation::Collections::IVector<HSTRING__ *> **)&spFlattenedStr);
          if ( v5 >= 0 )
          {
            spFlattenedStr._cchStringData = 0LL;
            spFlattenedStr._cchStringDataCapacity = 0LL;
            str._hstring = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spFlattenedStr._cchStringData);
            spFlattenedStr._cchStringDataCapacity = -1LL;
            str._hstring = (HSTRING__ *)-1LL;
            v5 = FlattenHSTRINGVectorIntoExtensionList(
                   (Windows::Foundation::Collections::IVector<HSTRING__ *> *)spFlattenedStr._pszStringData,
                   (wchar_t **)&spFlattenedStr._cchStringData);
            if ( v5 >= 0 )
            {
              v5 = 0;
              if ( parrayT != v29
                || (v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                           (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)&spFlattenedExtension._celem,
                           (unsigned __int64)&parrayT->_pszStringData + 1,
                           v12),
                    parrayT = spFlattenedExtension._parrayT,
                    celem = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)spFlattenedExtension._celem,
                    v5 >= 0) )
              {
                parrayT = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)((char *)parrayT + 1);
                spFlattenedExtension._parrayT = parrayT;
                v13 = (Windows::Internal::String *)&celem[(_QWORD)((_QWORD)parrayT - 1)];
                if ( v13 )
                {
                  v13[1]._hstring = (HSTRING__ *)spFlattenedStr._cchStringDataCapacity;
                  v13[2]._hstring = str._hstring;
                  cchStringData = spFlattenedStr._cchStringData;
                  spFlattenedStr._cchStringData = 0LL;
                  str._hstring = 0LL;
                  spFlattenedStr._cchStringDataCapacity = 0LL;
                  v13->_hstring = (HSTRING__ *)cchStringData;
                }
              }
              if ( v5 >= 0 )
              {
                spDisplayName._pszStringData = 0LL;
                v5 = spFileType.ptr_->get_DisplayName(spFileType.ptr_, (HSTRING__ **)&spDisplayName);
                if ( v5 >= 0 )
                {
                  spDisplayName._cchStringData = 0LL;
                  spDisplayName._cchStringDataCapacity = 0LL;
                  spExtensionDisplayNames._parray = 0LL;
                  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)spDisplayName._pszStringData, 0LL);
                  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spDisplayName._cchStringData,
                         StringRawBuffer,
                         0xFFFFFFFFFFFFFFFFuLL);
                  if ( v5 >= 0 )
                  {
                    v5 = 0;
                    if ( v9 != spFlattenedExtension._parray
                      || (v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                                 (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)&spExtensionDisplayNames._celem,
                                 (unsigned __int64)&v9->_pszStringData + 1,
                                 v16),
                          v9 = spExtensionDisplayNames._parrayT,
                          v8 = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)spExtensionDisplayNames._celem,
                          v5 >= 0) )
                    {
                      v9 = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)((char *)v9 + 1);
                      spExtensionDisplayNames._parrayT = v9;
                      v17 = (unsigned __int64 *)&v8[(_QWORD)((_QWORD)v9 - 1)];
                      if ( v17 )
                      {
                        v17[1] = spDisplayName._cchStringDataCapacity;
                        v17[2] = (unsigned __int64)spExtensionDisplayNames._parray;
                        v18 = spDisplayName._cchStringData;
                        spDisplayName._cchStringData = 0LL;
                        spExtensionDisplayNames._parray = 0LL;
                        spDisplayName._cchStringDataCapacity = 0LL;
                        *v17 = v18;
                      }
                    }
                    if ( v5 >= 0 )
                    {
                      v19 = 2LL * v3;
                      ptr[v19] = (Windows::Foundation::Collections::IVector<HSTRING__ *>)v8[v3]._pszStringData;
                      ptr[v19 + 1] = (Windows::Foundation::Collections::IVector<HSTRING__ *>)celem[v3]._pszStringData;
                    }
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spDisplayName._cchStringData);
                }
                if ( spDisplayName._pszStringData )
                  WindowsDeleteString((HSTRING)spDisplayName._pszStringData);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spFlattenedStr._cchStringData);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFlattenedStr);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFileType);
        ++v3;
        if ( v5 < 0 )
        {
          v10 = numFileTypes;
          break;
        }
      }
      if ( v5 >= 0 )
        v5 = this->_spFileDialog.ptr_->SetFileTypes(this->_spFileDialog.ptr_, v10, (const _COMDLG_FILTERSPEC *)ptr);
      if ( v8 )
      {
        if ( v9 )
        {
          v20 = v8;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20++);
            v9 = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)((char *)v9 - 1);
          }
          while ( v9 );
        }
        CoTaskMemFree(v8);
        spExtensionDisplayNames._celem = 0LL;
      }
      spExtensionDisplayNames._parrayT = 0LL;
      spFlattenedExtension._parray = 0LL;
      if ( celem )
      {
        if ( parrayT )
        {
          v21 = celem;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v21++);
            parrayT = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)((char *)parrayT - 1);
          }
          while ( parrayT );
        }
        CoTaskMemFree(celem);
        spFlattenedExtension._celem = 0LL;
      }
      spFlattenedExtension._parrayT = 0LL;
      v29 = 0LL;
    }
  }
  else
  {
    v5 = -2147024362;
  }
  spFileTypeExtensions.ptr_ = 0LL;
  CoTaskMemFree(ptr);
  return (unsigned int)v5;
}
