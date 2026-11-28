/*
 * XREFs of ?InternalRelease@?$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F6EDC
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x1800F6120 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3a065c238098a15c1024fe20595abe53___::Run @ 0x1800F7320 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3a065c238098a15c1024fe20595abe53___--Run.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F7220 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_1800F7220.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::Release(v1);
  }
  return result;
}
