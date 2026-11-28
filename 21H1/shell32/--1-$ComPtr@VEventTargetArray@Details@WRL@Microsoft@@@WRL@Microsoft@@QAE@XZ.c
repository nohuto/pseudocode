/*
 * XREFs of ??1?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x69BC752F
 * Callers:
 *     ??$InvokeDelegates@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_d7110c3957d7500ff60474b5185c8a3c_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x6999743A (--$InvokeDelegates@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@UIPropertyChangedEventHandler@Dat.c)
 *     ??$InvokeDelegates@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x69997549 (--$InvokeDelegates@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@UIBindableVectorChangedEventHandl.c)
 *     ??$Make@VCCopyThread@@AAPAUIUnknown@@AAPBGAAPAUIDataObject@@AAKAAPBG@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCopyThread@@@12@AAPAUIUnknown@@AAPBGAAPAUIDataObject@@AAK1@Z @ 0x69C5BAD4 (--$Make@VCCopyThread@@AAPAUIUnknown@@AAPBGAAPAUIDataObject@@AAKAAPBG@Details@WRL@Microsoft@@YG-A.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

CMarshaledInterface::CMarshalStream *__thiscall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::~ComPtr<Microsoft::WRL::Details::EventTargetArray>(
        CMarshaledInterface::CMarshalStream **this)
{
  CMarshaledInterface::CMarshalStream *result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return (CMarshaledInterface::CMarshalStream *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(result);
  }
  return result;
}
