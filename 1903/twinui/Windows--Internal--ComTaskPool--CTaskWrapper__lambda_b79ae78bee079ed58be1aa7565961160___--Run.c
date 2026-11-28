/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___::Run @ 0x180328920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::operator() @ 0x180326584 (_lambda_00bc7100e2758ed66a50927c71a06e62_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *v2; // rdx
  void *v3; // rcx
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v2 = 0LL;
  ppv = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
    if ( (int)CMarshaledInterface::_Unmarshal(
                (CMarshaledInterface *)(v1 + 32),
                &GUID_f9d82b04_08c4_4e0f_9532_e0ab6501a545,
                &ppv,
                0) < 0 )
      goto LABEL_5;
    v2 = (Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *)ppv;
  }
  lambda_00bc7100e2758ed66a50927c71a06e62_::operator()(
    (Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *)v1,
    v2);
LABEL_5:
  v3 = *(void **)(v1 + 40);
  if ( v3 )
    SetEvent(v3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
}
