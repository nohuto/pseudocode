/*
 * XREFs of ?SetSite@CDropFeedback@@UEAAJPEAUIUnknown@@@Z @ 0x180455340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_SetThreadPriority@CDropFeedback@@AEAAX_N@Z @ 0x180455A7C (-_SetThreadPriority@CDropFeedback@@AEAAX_N@Z.c)
 */

__int64 __fastcall CDropFeedback::SetSite(CDropFeedback *this, CPenWorkspaceExperienceManager *punkSite)
{
  Microsoft::WRL::ComPtr<IDropFeedbackArray> *p_spFeedbackArray; // rsi
  IDropFeedbackArray *ptr; // rcx
  IDropFeedbackArray *v6; // rcx

  if ( !punkSite && this->_spunkSite.ptr_ )
  {
    p_spFeedbackArray = &this->_spFeedbackArray;
    ptr = this->_spFeedbackArray.ptr_;
    if ( ptr )
    {
      ptr->Cleanup(ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spFeedbackArray);
    }
    v6 = this->_spCachedFeedbackArray.ptr_;
    if ( v6 )
    {
      v6->Cleanup(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCachedFeedbackArray);
    }
    DestroyWindow(this->_hwnd);
    CDropFeedback::_SetThreadPriority(this, 0);
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &DropFeedback_Hide_Info);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spunkSite, punkSite);
  return 0LL;
}
