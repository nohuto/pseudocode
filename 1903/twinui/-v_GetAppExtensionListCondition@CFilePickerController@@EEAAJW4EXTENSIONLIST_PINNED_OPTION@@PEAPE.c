/*
 * XREFs of ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x180353E00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180335B98 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?_GetFileTypes@CPickerController@@IEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x18033AA70 (-_GetFileTypes@CPickerController@@IEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18034512C (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180425730 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::v_GetAppExtensionListCondition(
        CFilePickerController *this,
        EXTENSIONLIST_PINNED_OPTION pinnedOption,
        ICondition **ppCondition)
{
  int FileTypes; // edi
  _DPA *m_hdpa; // rbx
  unsigned int nValues; // eax
  const wchar_t **rgValues; // rcx
  _tagpropertykey *p_keySupportedFileTypes; // r9
  Windows::Foundation::Collections::IVectorView<HSTRING__ *> *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<HSTRING__ *> > spVectorViewFileExtensions; // [rsp+40h] [rbp-58h] BYREF
  CDPACoTaskMem<unsigned short> dpaFileTypes; // [rsp+48h] [rbp-50h] BYREF
  __int64 v15; // [rsp+50h] [rbp-48h]
  _tagpropertykey keySupportedFileTypes; // [rsp+58h] [rbp-40h] BYREF

  v15 = -2LL;
  *ppCondition = 0LL;
  spVectorViewFileExtensions.ptr_ = 0LL;
  FileTypes = CPickerController::_GetFileTypes((CPickerController *)this, &spVectorViewFileExtensions.ptr_);
  if ( FileTypes >= 0 )
  {
    dpaFileTypes.m_hdpa = 0LL;
    FileTypes = FillFileTypesArray(spVectorViewFileExtensions.ptr_, &dpaFileTypes);
    m_hdpa = dpaFileTypes.m_hdpa;
    if ( FileTypes >= 0 )
    {
      this->v_GetCFDResults(this, (IShellItemArray **)&keySupportedFileTypes);
      if ( m_hdpa )
        nValues = m_hdpa->cp;
      else
        nValues = 0;
      if ( nValues )
        rgValues = (const wchar_t **)m_hdpa->pp;
      else
        rgValues = 0LL;
      p_keySupportedFileTypes = &keySupportedFileTypes;
      if ( !nValues )
        p_keySupportedFileTypes = &PKEY_Null;
      FileTypes = CreateConditionForExtensionList(
                    pinnedOption,
                    ELHO_VISIBLE,
                    ELUO_ANY,
                    p_keySupportedFileTypes,
                    rgValues,
                    nValues,
                    ppCondition);
    }
    if ( m_hdpa )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&dpaFileTypes);
  }
  ptr = spVectorViewFileExtensions.ptr_;
  if ( spVectorViewFileExtensions.ptr_ )
  {
    spVectorViewFileExtensions.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)FileTypes;
}
