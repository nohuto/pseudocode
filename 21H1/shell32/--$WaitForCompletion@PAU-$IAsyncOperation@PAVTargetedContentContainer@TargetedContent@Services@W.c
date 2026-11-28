/*
 * XREFs of ??$WaitForCompletion@PAU?$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YGJPAU?$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x69D086CE
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z @ 0x69D0A03D (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate_ @ 0x69D084E1 (Microsoft--WRL--Details--MakeAndInitialize__wil--details--WaitForCompletion_Windows-_ea_69D084E1.c)
 */

void *__thiscall wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
        void *this,
        int a2,
        int a3)
{
  void *v4; // esi
  void (__thiscall **v5)(_DWORD, void *, GUID *, void **); // eax
  void (__thiscall *v6)(_DWORD, void *, GUID *, void **); // esi
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  HANDLE pHandles; // [esp+8h] [ebp-18h] BYREF
  DWORD dwindex; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v12; // [esp+10h] [ebp-10h] BYREF
  void *v13; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v14; // [esp+18h] [ebp-8h] BYREF

  v14 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate_(&v14);
  if ( (int)v4 >= 0
    && (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)this + 24))(
                       *(_DWORD *)(*(_DWORD *)this + 24),
                       this,
                       v14),
        (int)v4 >= 0)
    && (pHandles = *(HANDLE *)(v14 + 32),
        v4 = (void *)CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex),
        v12 = (unsigned int)v4,
        (int)v4 >= 0) )
  {
    if ( *(_DWORD *)(v14 + 28) == 1 )
    {
      v4 = 0;
    }
    else
    {
      v5 = *(void (__thiscall ***)(_DWORD, void *, GUID *, void **))this;
      v13 = 0;
      v6 = *v5;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
      v6(v6, this, &_GUID_00000036_0000_0000_c000_000000000046, &v13);
      v12 = -2147418113;
      (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v13 + 32))(
        *(_DWORD *)(*(_DWORD *)v13 + 32),
        v13,
        &v12);
      v4 = (void *)v12;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      v4,
      v8,
      v9,
      (int)pHandles);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  return v4;
}
