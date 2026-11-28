/*
 * XREFs of ??$WaitForCompletion@PAU?$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Internal@Windows@@@Foundation@Windows@@@details@wil@@YGJPAU?$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x6998AF38
 * Callers:
 *     ?_GetIsKFMEnrolled@CLowDiskSpaceUI@@AAEJPAH@Z @ 0x6998F7BC (-_GetIsKFMEnrolled@CLowDiskSpaceUI@@AAEJPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::System::UserProfile::UserProfileEngagementStatus_____::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::System::UserProfile::UserProfileEngagementStatus_____::_2_::CompletionDelegate_ @ 0x6998AD1D (Microsoft--WRL--Details--MakeAndInitialize__wil--details--WaitForCompletion_Windows--Foundation-.c)
 */

void *__thiscall wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<enum Windows::Internal::System::UserProfile::UserProfileEngagementStatus> *>(
        void *this,
        int a2,
        int a3)
{
  void *v4; // esi
  void (__thiscall **v5)(_DWORD, void *, GUID *, int *); // eax
  void (__thiscall *v6)(_DWORD, void *, GUID *, int *); // esi
  int *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-20h]
  const char *v10; // [esp+4h] [ebp-1Ch]
  HANDLE pHandles; // [esp+8h] [ebp-18h] BYREF
  DWORD dwindex; // [esp+Ch] [ebp-14h] BYREF
  void *v13; // [esp+10h] [ebp-10h] BYREF
  unsigned int v14; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v15; // [esp+18h] [ebp-8h] BYREF

  v15 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::System::UserProfile::UserProfileEngagementStatus_____::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::System::UserProfile::UserProfileEngagementStatus_____::_2_::CompletionDelegate_((char **)&v15);
  if ( (int)v4 >= 0
    && (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)this + 24))(
                       *(_DWORD *)(*(_DWORD *)this + 24),
                       this,
                       v15),
        (int)v4 >= 0)
    && (pHandles = *(HANDLE *)(v15 + 32),
        v4 = (void *)CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex),
        v14 = (unsigned int)v4,
        (int)v4 >= 0) )
  {
    if ( *(_DWORD *)(v15 + 28) == 1 )
    {
      v4 = 0;
    }
    else
    {
      v5 = *(void (__thiscall ***)(_DWORD, void *, GUID *, int *))this;
      v13 = 0;
      v6 = *v5;
      v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v13);
      v6(v6, this, &_GUID_00000036_0000_0000_c000_000000000046, v7);
      v14 = -2147418113;
      (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v13 + 32))(
        *(_DWORD *)(*(_DWORD *)v13 + 32),
        v13,
        &v14);
      v4 = (void *)v14;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      v4,
      v9,
      v10,
      (int)pHandles);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
  return v4;
}
