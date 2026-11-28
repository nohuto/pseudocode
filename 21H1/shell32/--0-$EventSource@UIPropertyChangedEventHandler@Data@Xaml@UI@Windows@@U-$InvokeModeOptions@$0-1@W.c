/*
 * XREFs of ??0?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x69BC6F61
 * Callers:
 *     ??0CObservableItem@@QAE@XZ @ 0x69BC71CF (--0CObservableItem@@QAE@XZ.c)
 *     ??0CObservableItemCollection@@QAE@XZ @ 0x69BC7293 (--0CObservableItemCollection@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__thiscall Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>(
        RTL_SRWLOCK *this)
{
  this->Ptr = 0;
  InitializeSRWLock(this + 1);
  InitializeSRWLock(this + 2);
  return this;
}
