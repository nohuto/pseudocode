/*
 * XREFs of ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x1801696F0
 * Callers:
 *     AssociationWarningPrompt @ 0x18016A6DC (AssociationWarningPrompt.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1801691E8 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1801691E8.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x180169D08 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x180169D78 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_SetDialogButtons@CAssociationWarning@@AEAAJXZ @ 0x18016A4BC (-_SetDialogButtons@CAssociationWarning@@AEAAJXZ.c)
 *     ?_SetDialogContent@CAssociationWarning@@AEAAJPEBG@Z @ 0x18016A588 (-_SetDialogContent@CAssociationWarning@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAssociationWarning::CreateAndShow(
        CAssociationWarning *this,
        IUnknown *punk,
        const unsigned __int16 *a3)
{
  enum tagCOWAIT_FLAGS Window; // edx
  unsigned int v7; // [rsp+20h] [rbp-228h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-220h] BYREF
  WCHAR Buffer[256]; // [rsp+30h] [rbp-218h] BYREF

  Window = IUnknown_GetWindow(punk, &phwnd);
  if ( Window >= COWAIT_DEFAULT )
  {
    v7 = 1;
    Window = (unsigned int)Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
                             (__int64 *)this,
                             &phwnd,
                             &v7);
    if ( Window >= COWAIT_DEFAULT )
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x28A3u, Buffer, 256) - 1) <= 0xFF )
      {
        Window = (unsigned int)CMessageDialogHelper::SetTitle(
                                 *(CMessageDialogHelper **)this,
                                 (const unsigned __int16 *)Buffer);
        if ( Window >= COWAIT_DEFAULT )
        {
          Window = CAssociationWarning::_SetDialogContent(this, a3);
          if ( Window >= COWAIT_DEFAULT )
          {
            Window = (unsigned int)CAssociationWarning::_SetDialogButtons(this);
            if ( Window >= COWAIT_DEFAULT )
            {
              Window = (unsigned int)CMessageDialogHelper::ShowMessageDialogAndWait(
                                       *(CMessageDialogHelper **)this,
                                       Window);
              if ( Window >= COWAIT_DEFAULT )
                *((_BYTE *)this + 24) = *(_DWORD *)(*(_QWORD *)this + 80LL) == 10407;
            }
          }
        }
      }
      else
      {
        return (unsigned int)-2147024774;
      }
    }
  }
  return (unsigned int)Window;
}
