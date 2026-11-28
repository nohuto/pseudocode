/*
 * XREFs of _lambda_45f1c58c7bbe93031953e2ec9f57cadf_::__lambda_45f1c58c7bbe93031953e2ec9f57cadf_ @ 0x180242E78
 * Callers:
 *     _CDevicesFlowExperienceManager::DisplaySettingsChange_::_1_::dtor$1 @ 0x180243249 (_CDevicesFlowExperienceManager--DisplaySettingsChange_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035C560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITar_ea_18035C560.c)
 */

int __fastcall lambda_45f1c58c7bbe93031953e2ec9f57cadf_::__lambda_45f1c58c7bbe93031953e2ec9f57cadf_(__int64 a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> > *v1; // rax

  v1 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> > **)(a1 + 8);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    LODWORD(v1) = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::Release(v1);
  }
  return (int)v1;
}
