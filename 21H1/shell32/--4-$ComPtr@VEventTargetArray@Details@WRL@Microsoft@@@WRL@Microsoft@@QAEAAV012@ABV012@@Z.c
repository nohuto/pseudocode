/*
 * XREFs of ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x69BC79B6
 * Callers:
 *     ??$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@Z @ 0x69997350 (--$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@-$EventSource@UIPropertyChangedEventHan.c)
 *     ??$DoInvoke@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@Z @ 0x699973AA (--$DoInvoke@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@-$EventSource@UIBindableVectorChangedEv.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IAEKXZ @ 0x69A2A26C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCom.c)
 */

CMarshaledInterface::CMarshalStream **__thiscall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        CMarshaledInterface::CMarshalStream **this,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v3; // esi
  CMarshaledInterface::CMarshalStream *v4; // eax

  v3 = *a2;
  v4 = *this;
  if ( *this != (CMarshaledInterface::CMarshalStream *)*a2 )
  {
    if ( v3 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::InternalAddRef(*a2);
      v4 = *this;
    }
    *this = (CMarshaledInterface::CMarshalStream *)v3;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4);
  }
  return this;
}
