/*
 * XREFs of ??1HostedApplicationExperienceManager@@UEAA@XZ @ 0x1800BBA9C
 * Callers:
 *     ??_GHostedApplicationExperienceManager@@UEAAPEAXI@Z @ 0x1800BD660 (--_GHostedApplicationExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800C2EC0 (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-.c)
 */

void __fastcall HostedApplicationExperienceManager::~HostedApplicationExperienceManager(
        HostedApplicationExperienceManager *this)
{
  volatile int *v2; // rdx
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  std::_Ref_count_base *v5; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(
    (char *)this + 256,
    &v6,
    **((_QWORD **)this + 32),
    *((_QWORD *)this + 32),
    -2LL);
  operator delete(*((void **)this + 32));
  v3 = (_QWORD *)*((_QWORD *)this + 27);
  if ( v3 )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 28);
    if ( v3 != v4 )
    {
      do
      {
        v5 = (std::_Ref_count_base *)v3[1];
        if ( v5 )
          std::_Ref_count_base::_Decref(v5);
        v3 += 2;
      }
      while ( v3 != v4 );
      v3 = (_QWORD *)*((_QWORD *)this + 27);
    }
    operator delete(v3);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>(
    this,
    v2);
}
