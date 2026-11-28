/*
 * XREFs of ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x18033A6E4
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18033BCFC (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180335B98 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?_GetFileTypes@CPickerController@@IEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x18033AA70 (-_GetFileTypes@CPickerController@@IEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18034512C (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180425730 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_GetConditionForFileTypes(
        CPickerController *this,
        PICKER_TYPE ppcFileTypesFilter,
        ICondition **pickerType)
{
  int FileTypes; // edi
  _DPA *m_hdpa; // rbx
  unsigned int nValues; // eax
  void **rgValues; // rcx
  const _tagpropertykey *v8; // r9
  Windows::Foundation::Collections::IVectorView<HSTRING__ *> *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<HSTRING__ *> > spvvFileTypes; // [rsp+70h] [rbp+18h] BYREF
  CDPACoTaskMem<unsigned short> dpaFileTypes; // [rsp+78h] [rbp+20h] BYREF

  *pickerType = 0LL;
  spvvFileTypes.ptr_ = 0LL;
  FileTypes = CPickerController::_GetFileTypes(this, &spvvFileTypes.ptr_);
  if ( FileTypes >= 0 )
  {
    dpaFileTypes.m_hdpa = 0LL;
    FileTypes = FillFileTypesArray(spvvFileTypes.ptr_, &dpaFileTypes);
    m_hdpa = dpaFileTypes.m_hdpa;
    if ( FileTypes >= 0 )
    {
      if ( dpaFileTypes.m_hdpa )
        nValues = dpaFileTypes.m_hdpa->cp;
      else
        nValues = 0;
      if ( nValues )
        rgValues = dpaFileTypes.m_hdpa->pp;
      else
        rgValues = 0LL;
      v8 = &PKEY_AppContract_SupportedFileTypes;
      if ( !nValues )
        v8 = &PKEY_Null;
      FileTypes = CreateConditionForExtensionList(
                    ELPO_ANY,
                    ELHO_ANY,
                    ELUO_ANY,
                    v8,
                    (const wchar_t **)rgValues,
                    nValues,
                    pickerType);
    }
    if ( m_hdpa )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&dpaFileTypes);
  }
  ptr = spvvFileTypes.ptr_;
  if ( spvvFileTypes.ptr_ )
  {
    spvvFileTypes.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)FileTypes;
}
