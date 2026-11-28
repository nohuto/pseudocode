/*
 * XREFs of ?FetchAllSessions@AppList@GamingAudio@@AEAAXXZ @ 0x18025B934
 * Callers:
 *     _lambda_d3fa10ba57aed076903ca65e459d4024_::operator() @ 0x18025B48C (_lambda_d3fa10ba57aed076903ca65e459d4024_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetEndpointSessions@AppList@GamingAudio@@AEAAXV?$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z @ 0x18025BA80 (-GetEndpointSessions@AppList@GamingAudio@@AEAAXV-$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingAudio::AppList::FetchAllSessions(GamingAudio::AppList *this)
{
  IMMDeviceEnumerator *ptr; // rbx
  HRESULT v3; // esi
  unsigned int i; // edi
  IMMDeviceCollection *v5; // rbx
  HRESULT v6; // eax
  void *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int count; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMMDeviceCollection> spEndpointCollection; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IMMDevice> spEndpoint; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IMMDevice> v11; // [rsp+88h] [rbp+48h] BYREF

  spEndpointCollection.ptr_ = 0LL;
  ptr = this->m_deviceEnumerator.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEndpointCollection);
  v3 = ptr->EnumAudioEndpoints(ptr, GamingAudio::c_dataFlow, 1u, &spEndpointCollection.ptr_);
  if ( v3 >= 0 )
  {
    count = 0;
    v3 = spEndpointCollection.ptr_->GetCount(spEndpointCollection.ptr_, &count);
    if ( v3 >= 0 )
    {
      for ( i = 0; i < count; ++i )
      {
        spEndpoint.ptr_ = 0LL;
        v5 = spEndpointCollection.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEndpoint);
        v6 = v5->Item(v5, i, &spEndpoint.ptr_);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x276u,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            v6);
        v11.ptr_ = spEndpoint.ptr_;
        if ( spEndpoint.ptr_ )
          spEndpoint.ptr_->AddRef(spEndpoint.ptr_);
        GamingAudio::AppList::GetEndpointSessions(this, (Microsoft::WRL::ComPtr<IMMDevice>)&v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEndpoint);
      }
    }
  }
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x27Cu,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEndpointCollection);
}
