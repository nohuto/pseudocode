/*
 * XREFs of ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18034167C
 * Callers:
 *     ?ActivateInstance@?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18033E730 (-ActivateInstance@-$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800AD748 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___ @ 0x18033CCE4 (Windows--Internal--ComTaskPool--QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject(
        StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0> *this,
        CMarshaledInterface::CMarshalStream *ppvObject,
        const _GUID *pUnkOuter,
        void **riid)
{
  int CallingProcessId; // eax
  __int64 v7; // rcx
  unsigned int UniqueContext; // r8d
  int v9; // ebx
  StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject::__l11::<lambda_a4e116048591eb4bf1c48ebc3241e8c5> apartment; // [rsp+28h] [rbp-18h] BYREF
  CMarshaledInterface spMarshal; // [rsp+58h] [rbp+18h] BYREF
  const _GUID *hrLambda; // [rsp+60h] [rbp+20h] OVERLAPPED BYREF

  hrLambda = pUnkOuter;
  spMarshal.m_marshal.ptr_ = ppvObject;
  *riid = 0LL;
  CallingProcessId = CallerIdentity::GetCallingProcessId(RCC_FAIL_IF_RUNTIMEBROKER, (unsigned int *)&hrLambda);
  UniqueContext = (unsigned int)hrLambda | 0x40000000;
  if ( CallingProcessId < 0 )
    UniqueContext = SHTaskPoolGetUniqueContext(v7);
  LODWORD(hrLambda) = 0;
  spMarshal.m_marshal.ptr_ = 0LL;
  apartment.__this = this;
  apartment.spMarshal = &spMarshal;
  apartment.hrLambda = (HRESULT *)&hrLambda;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___(
         (Windows::Internal::TaskApartment)v7,
         0x21u,
         UniqueContext,
         &apartment);
  if ( v9 >= 0 )
  {
    v9 = (int)hrLambda;
    if ( (int)hrLambda >= 0 )
      v9 = CMarshaledInterface::_Unmarshal(&spMarshal, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, riid, 0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMarshal);
  return (unsigned int)v9;
}
