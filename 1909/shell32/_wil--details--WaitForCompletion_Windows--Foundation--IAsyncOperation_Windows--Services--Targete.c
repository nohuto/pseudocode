/*
 * XREFs of _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::_scalar_deleting_destructor_ @ 0x1803B0DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180045764 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::_scalar_deleting_destructor_(
        _QWORD *a1,
        void *a2)
{
  char v3; // di
  wil::details *v4; // rcx

  v3 = (char)a2;
  v4 = (wil::details *)a1[7];
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  *((_DWORD *)a1 + 11) = -1073741823;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(a1 + 4);
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
