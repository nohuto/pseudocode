/*
 * XREFs of ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180339E40
 * Callers:
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180339894 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18033A25C (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18033A2E0 (-_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@.c)
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18033BA58 (-_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CViewFilterFactory::_AttachFilterLeafConditions(
        CViewFilterFactory *this,
        CViewFilterFactory::CONDITION_OPTIONS co,
        IObjectCollection *poc)
{
  int Instance; // ebx
  const _GUID *v7; // rdx
  int v8; // ecx
  unsigned __int64 v9; // rbx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v11; // edx
  wchar_t *pszStringData; // r14
  PWSTR v13; // rax
  const _GUID *v14; // r9
  PWSTR v15; // rdi
  const _GUID *v16; // r9
  const _GUID *v17; // rdx
  int v18; // ecx
  unsigned int v19; // edi
  const wchar_t *v20; // rax
  const _GUID *v21; // r9
  const _GUID *v22; // r9
  unsigned __int64 i; // rdi
  void **nodeType; // [rsp+20h] [rbp-40h]
  Windows::Internal::String strExtension; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spcFileExt; // [rsp+38h] [rbp-28h] BYREF
  __int64 v28; // [rsp+40h] [rbp-20h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCopy; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> cExtensions; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spCondOr; // [rsp+B8h] [rbp+58h] BYREF

  v28 = -2LL;
  Instance = 0;
  if ( WindowsIsStringEmpty(this->_strFileExtensions._hstring) )
    goto LABEL_47;
  cExtensions.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cExtensions);
  Instance = CEnumerableObjectCollection::CreateInstance(v8, v7, (void **)&cExtensions.ptr_);
  if ( Instance >= 0 )
  {
    memset(&spszCopy, 0, sizeof(spszCopy));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCopy);
    v9 = -1LL;
    spszCopy._cchStringData = -1LL;
    spszCopy._cchStringDataCapacity = -1LL;
    StringRawBuffer = WindowsGetStringRawBuffer(this->_strFileExtensions._hstring, 0LL);
    do
      ++v9;
    while ( StringRawBuffer[v9] );
    Instance = _AllocStringWorker<CTCoAllocPolicy>(
                 &spszCopy,
                 v11,
                 StringRawBuffer,
                 v9,
                 (unsigned __int64)nodeType,
                 &spszCopy._pszStringData);
    if ( Instance >= 0 )
    {
      pszStringData = spszCopy._pszStringData;
      do
      {
        v13 = StrChrW(pszStringData, 0x3Bu);
        v15 = v13;
        if ( v13 )
          *v13 = 0;
        spCondOr.ptr_ = 0LL;
        Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition(
                     this,
                     co,
                     pszStringData,
                     v14,
                     (void **)&spCondOr.ptr_);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(IImmersiveWindowManager *, ICondition *))cExtensions.ptr_->__vftable[1].QueryInterface)(
                       cExtensions.ptr_,
                       spCondOr.ptr_);
        if ( v15 )
          pszStringData = v15 + 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondOr);
      }
      while ( v15 && Instance >= 0 );
      if ( Instance >= 0 )
      {
        if ( this->_spExtensionsOrCondition.ptr_ )
          Instance = ((__int64 (__fastcall *)(IImmersiveWindowManager *))cExtensions.ptr_->__vftable[1].QueryInterface)(cExtensions.ptr_);
        if ( Instance >= 0 )
        {
          spCondOr.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondOr);
          Instance = CViewFilterFactory::_CreateAndOrCondition(
                       this,
                       CT_OR_CONDITION,
                       (IObjectCollection *)cExtensions.ptr_,
                       v16,
                       (void **)&spCondOr.ptr_);
          if ( Instance >= 0 )
            Instance = poc->AddObject(poc, spCondOr.ptr_);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondOr);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCopy);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cExtensions);
  if ( Instance >= 0 )
  {
LABEL_47:
    if ( CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(this) )
    {
      spCondOr.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondOr);
      Instance = CEnumerableObjectCollection::CreateInstance(v18, v17, (void **)&spCondOr.ptr_);
      if ( Instance >= 0 )
      {
        Instance = this->_spVectorViewFileExtensions.ptr_->get_Size(
                     this->_spVectorViewFileExtensions.ptr_,
                     (unsigned int *)&cExtensions);
        v19 = 0;
        if ( LODWORD(cExtensions.ptr_) )
        {
          while ( Instance >= 0 )
          {
            strExtension._hstring = 0LL;
            Instance = this->_spVectorViewFileExtensions.ptr_->GetAt(
                         this->_spVectorViewFileExtensions.ptr_,
                         v19,
                         (HSTRING__ **)&strExtension);
            if ( Instance >= 0 && !WindowsIsStringEmpty(strExtension._hstring) )
            {
              spcFileExt.ptr_ = 0LL;
              v20 = WindowsGetStringRawBuffer(strExtension._hstring, 0LL);
              Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition(
                           this,
                           co,
                           v20,
                           v21,
                           (void **)&spcFileExt.ptr_);
              if ( Instance >= 0 )
                Instance = spCondOr.ptr_->Load(spCondOr.ptr_, (IStream *)spcFileExt.ptr_);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcFileExt);
            }
            if ( strExtension._hstring )
              WindowsDeleteString(strExtension._hstring);
            if ( ++v19 >= LODWORD(cExtensions.ptr_) )
              goto LABEL_36;
          }
        }
        else
        {
LABEL_36:
          if ( Instance >= 0 )
          {
            strExtension._hstring = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&strExtension);
            Instance = CViewFilterFactory::_CreateAndOrCondition(
                         this,
                         CT_OR_CONDITION,
                         (IObjectCollection *)spCondOr.ptr_,
                         v22,
                         (void **)&strExtension._hstring);
            if ( Instance >= 0 )
              Instance = poc->AddObject(poc, (IUnknown *)strExtension._hstring);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&strExtension);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondOr);
    }
  }
  for ( i = 0LL; Instance >= 0; Instance = poc->AddObject(poc, this->_rgLeafFilterConditions._parray[i++].ptr_) )
  {
    if ( i >= this->_rgLeafFilterConditions._celem )
      break;
  }
  return (unsigned int)Instance;
}
