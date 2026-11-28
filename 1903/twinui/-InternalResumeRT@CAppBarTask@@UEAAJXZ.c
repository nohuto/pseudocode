/*
 * XREFs of ?InternalResumeRT@CAppBarTask@@UEAAJXZ @ 0x1801F74E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

__int64 __fastcall CAppBarTask::InternalResumeRT(CAppBarTask *this)
{
  __int64 m_invocationKind; // rdx
  EdgeGestureEventToTrigger m_ett; // ecx
  __int64 v4; // r8
  __int32 v5; // ecx
  CRPCTimeout rpct; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IEdgeGestureSource> client; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(&rpct, 0xFA0u);
  client.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&client);
  if ( (int)CoreQueryWindowService(
              this->m_targetHwnd,
              &SID_EdgeGesture,
              &GUID_faac0612_d697_44ca_a78e_2704f0ce6e9d,
              &client) >= 0 )
  {
    m_invocationKind = (unsigned int)this->m_invocationKind;
    m_ett = this->m_ett;
    v4 = this->m_invocationKind == EGIK_TOUCH ? 2 : 0;
    if ( m_ett )
    {
      v5 = m_ett - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
          client.ptr_->Canceled(
            client.ptr_,
            (EDGEGESTURE_INVOCATION_KIND)m_invocationKind,
            (EDGEGESTURE_SWIPELOCATION)v4);
      }
      else
      {
        client.ptr_->Completed(
          client.ptr_,
          (EDGEGESTURE_INVOCATION_KIND)m_invocationKind,
          (EDGEGESTURE_SWIPELOCATION)v4);
      }
    }
    else
    {
      client.ptr_->Starting(client.ptr_, (EDGEGESTURE_INVOCATION_KIND)m_invocationKind, (EDGEGESTURE_SWIPELOCATION)v4);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&client);
  CBaseRPCTimeout::Disarm(&rpct);
  return 0LL;
}
