/*
 * XREFs of ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x180431A3C
 * Callers:
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x1804304E8 (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@.c)
 *     _lambda_101a8af5cf81329c392010ba7a2049ab_::operator() @ 0x180430730 (_lambda_101a8af5cf81329c392010ba7a2049ab_--operator().c)
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@PEAVCFilePlaceholderRemoteStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@$$QEAPEAVCFilePlaceholderRemoteStream@@@Z @ 0x180478200 (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@PEAVCFilePlaceholderRemoteStream.c)
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180478D80 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFilePlaceholderCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804212A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFi_ea_1804212A0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFilePlaceholderCallback,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
