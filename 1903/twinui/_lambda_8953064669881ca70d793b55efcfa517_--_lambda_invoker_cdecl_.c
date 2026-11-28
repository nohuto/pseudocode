/*
 * XREFs of _lambda_8953064669881ca70d793b55efcfa517_::_lambda_invoker_cdecl_ @ 0x1802C50C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AEAAJXZ @ 0x1802CC4D4 (-Initialize@-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExp.c)
 */

__int64 __fastcall lambda_8953064669881ca70d793b55efcfa517_::_lambda_invoker_cdecl_(
        _RTL_RUN_ONCE *__p1,
        wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy> *Parameter,
        void **Context)
{
  unsigned int v3; // ebx
  signed int v4; // eax

  v3 = 0;
  if ( Context )
    *Context = 0LL;
  v4 = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::Initialize(Parameter);
  if ( v4 >= 0 )
    return 1;
  else
    SetLastError(v4);
  return v3;
}
