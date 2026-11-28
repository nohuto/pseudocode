/*
 * XREFs of _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_______::_2_::CompletionDelegate::_scalar_deleting_destructor_ @ 0x180034870
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001E488 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800AF3EC (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_______::_2_::CompletionDelegate::_scalar_deleting_destructor_(
        __int64 a1,
        void *a2)
{
  char v3; // bl

  v3 = (char)a2;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)(a1 + 56),
    a2);
  *(_DWORD *)(a1 + 44) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
