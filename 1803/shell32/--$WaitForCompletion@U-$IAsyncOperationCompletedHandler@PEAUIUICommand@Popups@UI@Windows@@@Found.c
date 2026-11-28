/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802BFD08
 * Callers:
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1802C1FF0 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x180096D10 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand_____ptr64__Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand_____ptr64__Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand_____ptr64____::_2_::FTMEventDelegate_ @ 0x1802BFC58 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--IAsyncOperati.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x18034C3BC (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
        __int64 a1)
{
  unsigned int v2; // ebx
  void *v3; // rcx
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp-40h] BYREF
  int v7; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  void *v10[2]; // [rsp+50h] [rbp-20h] BYREF

  v6 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v8 = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType_____ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v8);
  v7 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand_____ptr64__Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand_____ptr64__Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand_____ptr64____::_2_::FTMEventDelegate_(&v8);
  v2 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v8);
    v2 = v7;
    if ( v7 >= 0 )
    {
      v3 = *(void **)(v8 + 56);
      v10[1] = 0LL;
      v10[0] = v3;
      v4 = SHProcessMessagesUntilEventsEx(0LL, v10, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
      v9 = 0LL;
      if ( v4 == -1 )
      {
        v7 = -2147467259;
      }
      else if ( *(_DWORD *)(v8 + 48) != 1 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v9) >= 0 )
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v7);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      v2 = v7;
    }
  }
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType_____ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  return v2;
}
