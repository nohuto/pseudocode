/*
 * XREFs of ??$InvokeAll@PAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@Z @ 0x69997404
 * Callers:
 *     ?NotifyPropertyChanged@CObservableItem@@UAGJPAUHSTRING__@@@Z @ 0x69BCA340 (-NotifyPropertyChanged@CObservableItem@@UAGJPAUHSTRING__@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z @ 0x69BCDF69 (-_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z @ 0x69BCE1FF (-_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AAEJPBG@Z @ 0x69BCE471 (-_SendPropertyChangedNotification@CObservableItemCollection@@AAEJPBG@Z.c)
 * Callees:
 *     ??$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@Z @ 0x69997350 (--$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@-$EventSource@UIPropertyChangedEventHan.c)
 */

int __thiscall Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::INotifyPropertyChanged *,CPropertyChangedEventArgs *>(
        char *this,
        char a2,
        char a3)
{
  return Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_d7110c3957d7500ff60474b5185c8a3c_>(
           this,
           (int)&a2,
           (int)&a3);
}
