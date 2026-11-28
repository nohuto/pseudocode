/*
 * XREFs of ?_SetContractID@CPickerController@@AEAAJXZ @ 0x18033B9C8
 * Callers:
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18033ACFC (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CPickerController::_SetContractID(CPickerController *this)
{
  const wchar_t *v1; // rbx
  PICKER_TYPE type; // r8d
  __int32 v3; // r8d
  CMemString<CMemString_PolicyCoTaskMem> *p_m_contractID; // rdi
  unsigned int v5; // edx
  void *v6; // rcx
  unsigned __int64 v7; // r9
  unsigned __int64 v9; // [rsp+20h] [rbp-18h]

  v1 = 0LL;
  type = this->_pParams->type;
  if ( type )
  {
    v3 = type - 1;
    if ( v3 )
    {
      if ( v3 == 2 )
        v1 = L"Windows.CachedFileUpdater";
    }
    else
    {
      v1 = L"Windows.FileSavePicker";
    }
  }
  else
  {
    v1 = L"Windows.FileOpenPicker";
  }
  p_m_contractID = &this->m_contractID;
  CoTaskMemFree(this->m_contractID._psz);
  v7 = -1LL;
  do
    ++v7;
  while ( v1[v7] );
  return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v1, v7, v9, &p_m_contractID->_psz);
}
