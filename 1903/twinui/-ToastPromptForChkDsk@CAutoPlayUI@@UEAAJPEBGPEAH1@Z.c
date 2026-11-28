/*
 * XREFs of ?ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z @ 0x18016D460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x18014F864 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1803054EC (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18041FFB8 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoPlayUI::ToastPromptForChkDsk(
        CAutoPlayUI *this,
        const wchar_t *pszLabel,
        int *pfToastAccepted,
        int *pfToastDismissed)
{
  CCritSec *p_lockDlg; // rbx
  CAutoplayDialog *pdlg; // rcx
  signed int SystemToastPrompt; // esi
  HANDLE EventW; // rax
  signed int LastError; // eax
  ISystemToastPrompt *ptr; // rdi
  HSTRING__ **v14; // rax
  SystemToastPromptResult v15; // ecx
  BOOL v16; // eax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spToastXml; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ISystemToastPrompt> spSystemToastPrompt; // [rsp+38h] [rbp-31h] BYREF
  SystemToastPromptResult promptResult; // [rsp+40h] [rbp-29h] BYREF
  wchar_t *pszToastText; // [rsp+48h] [rbp-21h] BYREF
  Windows::Internal::StringReference v22; // [rsp+50h] [rbp-19h] BYREF

  p_lockDlg = &this->_lockDlg;
  EnterCriticalSection(&this->_lockDlg);
  pdlg = this->_pdlg;
  SystemToastPrompt = 0;
  if ( pdlg )
  {
    WaitForSingleObject(pdlg->_hevtDialogDone, 0xFFFFFFFF);
    LeaveCriticalSection(p_lockDlg);
    WaitForSingleObject(this->_hevtSniffComplete, 0xFFFFFFFF);
    EnterCriticalSection(p_lockDlg);
  }
  if ( (((unsigned __int64)this->_hevtChkDskFinished + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    this->_hevtChkDskFinished = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      SystemToastPrompt = LastError;
      if ( LastError > 0 )
        SystemToastPrompt = (unsigned __int16)LastError | 0x80070000;
    }
    this->_fPromptingForChkDsk = SystemToastPrompt >= 0;
  }
  LeaveCriticalSection(p_lockDlg);
  *pfToastAccepted = 0;
  *pfToastDismissed = 0;
  if ( SystemToastPrompt >= 0 )
  {
    spSystemToastPrompt.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSystemToastPrompt);
    SystemToastPrompt = GetSystemToastPrompt(&spSystemToastPrompt.ptr_);
    if ( SystemToastPrompt >= 0 )
    {
      spToastXml.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastXml);
      ptr = spSystemToastPrompt.ptr_;
      SystemToastPrompt = spSystemToastPrompt.ptr_->GetTemplateContent(
                            spSystemToastPrompt.ptr_,
                            5u,
                            (Windows::Data::Xml::Dom::IXmlDocument **)&spToastXml);
      if ( SystemToastPrompt >= 0 )
      {
        Windows::Internal::StringReference::_ConstructorHelper(&v22, pszLabel);
        SystemToastPrompt = ptr->SetTemplateText(ptr, spToastXml.ptr_, 1u, v22._hstring);
        if ( SystemToastPrompt >= 0 )
        {
          SystemToastPrompt = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9995, &pszToastText);
          if ( SystemToastPrompt >= 0 )
          {
            Windows::Internal::StringReference::_ConstructorHelper(&v22, pszToastText);
            SystemToastPrompt = ptr->SetTemplateText(ptr, spToastXml.ptr_, 2u, v22._hstring);
            if ( SystemToastPrompt >= 0 )
            {
              Windows::Internal::StringReference::StringReference(
                &v22,
                (const wchar_t (*)[29])L"Windows.SystemToast.AutoPlay");
              SystemToastPrompt = ptr->ShowToastPrompt(ptr, spToastXml.ptr_, *v14, &promptResult);
              if ( SystemToastPrompt >= 0 )
              {
                EnterCriticalSection(p_lockDlg);
                v15 = promptResult;
                v16 = promptResult == STPR_Accepted && this->_fPromptingForChkDsk;
                *pfToastAccepted = v16;
                *pfToastDismissed = v15 == STPR_UserDismiss;
                this->_fPromptingForChkDsk = 0;
                LeaveCriticalSection(p_lockDlg);
              }
            }
            CoTaskMemFree(pszToastText);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastXml);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSystemToastPrompt);
  }
  return (unsigned int)SystemToastPrompt;
}
