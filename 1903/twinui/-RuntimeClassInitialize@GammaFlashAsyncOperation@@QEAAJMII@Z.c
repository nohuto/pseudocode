/*
 * XREFs of ?RuntimeClassInitialize@GammaFlashAsyncOperation@@QEAAJMII@Z @ 0x180255580
 * Callers:
 *     ??$MakeAndInitialize@VGammaFlashAsyncOperation@@UIAsyncAction@Foundation@Windows@@AEAMAEAIAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIAsyncAction@Foundation@Windows@@AEAMAEAI2@Z @ 0x180249D74 (--$MakeAndInitialize@VGammaFlashAsyncOperation@@UIAsyncAction@Foundation@Windows@@AEAMAEAIAEAI@D.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GammaFlashAsyncOperation::RuntimeClassInitialize(
        GammaFlashAsyncOperation *this,
        double scale,
        unsigned int flashDurationMs,
        unsigned int numFlashes)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  this->m_flashDurationMs = flashDurationMs;
  this->m_numFlashes = numFlashes;
  *(_QWORD *)&this->m_scaleRGB.Red = _mm_unpacklo_ps(*(__m128 *)&scale, *(__m128 *)&scale).m128_u64[0];
  this->m_scaleRGB.Blue = *(float *)&scale;
  _InterlockedExchange((volatile __int32 *)&this->m_isCancelled, 0);
  v4 = this->Start(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&c_gammaFlashAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > > >);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xBFAu,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v4);
  return v5;
}
