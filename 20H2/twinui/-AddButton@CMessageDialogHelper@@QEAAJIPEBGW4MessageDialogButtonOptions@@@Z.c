/*
 * XREFs of ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180292998
 * Callers:
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802931AC (-_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x1803B3464 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x1803BE164 (-_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x18029329C (-_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 */

__int64 __fastcall CMessageDialogHelper::AddButton(__int64 a1, unsigned int a2, const unsigned __int16 *a3, char a4)
{
  __int64 v4; // rbx
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  struct Windows::UI::Popups::IUICommand *v12; // [rsp+28h] [rbp-8h] BYREF
  int v13; // [rsp+50h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a1 + 72);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v11);
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v9 = CMessageDialogHelper::_CreateButton((CMessageDialogHelper *)a1, a2, a3, &v12);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Popups::IUICommand *))(*(_QWORD *)v11 + 104LL))(
             v11,
             v12);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 56LL))(v11, &v13);
        if ( v9 >= 0 )
        {
          --v13;
          if ( (a4 & 1) != 0 )
            v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 80LL))(*(_QWORD *)(a1 + 72));
          if ( v9 >= 0 && (a4 & 2) != 0 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 96LL))(*(_QWORD *)(a1 + 72));
            if ( v9 >= 0 )
              *(_DWORD *)(a1 + 84) = v13;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v9;
}
