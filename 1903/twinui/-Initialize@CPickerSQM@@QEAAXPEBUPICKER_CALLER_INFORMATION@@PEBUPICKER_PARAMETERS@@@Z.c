/*
 * XREFs of ?Initialize@CPickerSQM@@QEAAXPEBUPICKER_CALLER_INFORMATION@@PEBUPICKER_PARAMETERS@@@Z @ 0x180355498
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180335DB0 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

void __fastcall CPickerSQM::Initialize(
        CPickerSQM *this,
        const PICKER_CALLER_INFORMATION *pCallerInformation,
        const PICKER_PARAMETERS *pParams)
{
  int IsOptedIn; // eax
  unsigned int v7; // edx
  void *v8; // rcx
  wchar_t *pszSQMPackageName; // r8
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r9
  CMemString<CMemString_PolicyCoTaskMem> *p_spszAppUserModelId; // rsi
  unsigned int v13; // edx
  void *v14; // rcx
  wchar_t *pszAppUserModelId; // r8
  unsigned __int64 v16; // [rsp+20h] [rbp-18h]
  unsigned __int64 v17; // [rsp+20h] [rbp-18h]

  IsOptedIn = WinSqmIsOptedIn(this);
  this->_fSQMEnabled = IsOptedIn;
  if ( IsOptedIn )
  {
    this->_pParams = pParams;
    if ( pCallerInformation->pszSQMPackageName )
    {
      if ( pCallerInformation->pszAppUserModelId )
      {
        CoTaskMemFree(this->_spszSQMPackageName._psz);
        pszSQMPackageName = pCallerInformation->pszSQMPackageName;
        v10 = -1LL;
        v11 = -1LL;
        do
          ++v11;
        while ( pszSQMPackageName[v11] );
        _AllocStringWorker<CTCoAllocPolicy>(v8, v7, pszSQMPackageName, v11, v16, &this->_spszSQMPackageName._psz);
        p_spszAppUserModelId = &this->_spszAppUserModelId;
        CoTaskMemFree(p_spszAppUserModelId->_psz);
        pszAppUserModelId = pCallerInformation->pszAppUserModelId;
        do
          ++v10;
        while ( pszAppUserModelId[v10] );
        _AllocStringWorker<CTCoAllocPolicy>(v14, v13, pszAppUserModelId, v10, v17, &p_spszAppUserModelId->_psz);
      }
    }
  }
}
