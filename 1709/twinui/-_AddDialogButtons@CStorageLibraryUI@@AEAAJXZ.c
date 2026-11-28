/*
 * XREFs of ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x1804192E0
 * Callers:
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1804194F0 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18016F560 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1801B6964 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 */

__int64 __fastcall CStorageLibraryUI::_AddDialogButtons(CStorageLibraryUI *this)
{
  int v2; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCancelButton; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszRemoveButton; // [rsp+38h] [rbp-18h] BYREF

  memset(&spszRemoveButton, 0, sizeof(spszRemoveButton));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         &spszRemoveButton,
         (HMODULE)&LInf,
         0x3E6u);
  if ( v2 >= 0 )
  {
    v2 = CMessageDialogHelper::AddButton(this->_spDialog.ptr_, 0x3E6u, spszRemoveButton._pszStringData, Telemetry);
    if ( v2 >= 0 )
    {
      memset(&spszCancelButton, 0, sizeof(spszCancelButton));
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             &spszCancelButton,
             (HMODULE)&LInf,
             0x3E7u);
      if ( v2 >= 0 )
        v2 = CMessageDialogHelper::AddButton(
               this->_spDialog.ptr_,
               0x3E7u,
               spszCancelButton._pszStringData,
               TraceLogging);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCancelButton);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszRemoveButton);
  return (unsigned int)v2;
}
