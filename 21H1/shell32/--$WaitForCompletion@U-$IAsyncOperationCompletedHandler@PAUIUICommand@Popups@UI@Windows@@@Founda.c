/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x69B5B517
 * Callers:
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z @ 0x69B5CF83 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x6995B2C4 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand____Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand____Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand______::_2_::FTMEventDelegate_ @ 0x69B5B483 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--IAsyncOperati.c)
 */

int __thiscall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
        _DWORD **this,
        int a2)
{
  int v3; // esi
  signed int v4; // eax
  int (__thiscall *v5)(_DWORD, _DWORD **, GUID *, void **); // esi
  unsigned int v7; // [esp+0h] [ebp-38h]
  unsigned int v8; // [esp+4h] [ebp-34h]
  _DWORD **v9; // [esp+10h] [ebp-28h] BYREF
  void *v10; // [esp+14h] [ebp-24h] BYREF
  unsigned int v11; // [esp+18h] [ebp-20h] BYREF
  unsigned int v12; // [esp+1Ch] [ebp-1Ch] BYREF
  HANDLE v13[5]; // [esp+20h] [ebp-18h] BYREF
  int v14; // [esp+34h] [ebp-4h]

  v9 = this;
  if ( this )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*this)[1])((*this)[1], this);
  v14 = 1;
  v12 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  v3 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand____Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand____Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand______::_2_::FTMEventDelegate_(&v12);
  v11 = v3;
  if ( v3 >= 0 )
  {
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int))(*this)[6])((*this)[6], this, v12);
    v11 = v3;
    if ( v3 >= 0 )
    {
      v13[0] = *(HANDLE *)(v12 + 32);
      v13[1] = 0;
      if ( SHProcessMessagesUntilEventsEx(v13, 0, v3, (HWND)1, (void **)0xFFFFFFFF, 0x1CFFu, 0, v7, v8) == -1 )
      {
        v4 = -2147467259;
        v11 = -2147467259;
      }
      else
      {
        v4 = v11;
      }
      v10 = 0;
      LOBYTE(v14) = 2;
      if ( v4 >= 0 && *(_DWORD *)(v12 + 28) != 1 )
      {
        v5 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
        if ( v5(v5, this, &_GUID_00000036_0000_0000_c000_000000000046, &v10) >= 0 )
          (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 32))(
            *(_DWORD *)(*(_DWORD *)v10 + 32),
            v10,
            &v11);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
      v3 = v11;
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
  return v3;
}
