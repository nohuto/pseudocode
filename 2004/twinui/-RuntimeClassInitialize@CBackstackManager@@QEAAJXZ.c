/*
 * XREFs of ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x18008A3D8
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008A334 (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180015F00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002791C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CSwitcherNotificationService@@QEAA@XZ @ 0x18008A530 (--0CSwitcherNotificationService@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18009BB0C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_18009BB0C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _Init_thread_footer @ 0x1800B8374 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B83E4 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::RuntimeClassInitialize(IUnknown *punkSite)
{
  IUnknown **v1; // rbx
  IUnknown_vtbl *v3; // rcx
  CSwitcherNotificationService *v4; // rax
  CSwitcherNotificationService *v5; // rax
  __int64 v6; // rbp
  int v7; // edi
  volatile int *v8; // rdx

  v1 = (IUnknown **)&punkSite[17];
  v3 = punkSite[17].__vftable;
  if ( v3 )
  {
    *v1 = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v3->QueryInterface + 2))(v3);
  }
  *v1 = 0LL;
  v4 = (CSwitcherNotificationService *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4
    && (*(_OWORD *)v4 = 0LL,
        *((_OWORD *)v4 + 1) = 0LL,
        *((_OWORD *)v4 + 2) = 0LL,
        v5 = CSwitcherNotificationService::CSwitcherNotificationService(v4),
        (v6 = (__int64)v5) != 0) )
  {
    v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>>(
           v5,
           &GUID_24677459_c19e_43f9_8ea8_984d017abafa,
           v1);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release(
      v6,
      v8);
    if ( v7 >= 0 )
    {
      IUnknown_SetSite(*v1, punkSite);
      if ( dword_18059EB18 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 4LL) )
      {
        Init_thread_header(&dword_18059EB18);
        if ( dword_18059EB18 == -1 )
        {
          xmmword_180599250 = xmmword_1804BC778;
          xmmword_180599260 = 0LL;
          xmmword_180599270 = xmmword_1804BC768;
          qword_180599280 = (__int64)*v1;
          qword_180599288 = 0LL;
          Init_thread_footer(&dword_18059EB18);
        }
      }
      return (unsigned int)CImmersiveShellComponent::RegisterServiceInformation(
                             (CImmersiveShellComponent *)&punkSite[3],
                             (__int64)&xmmword_180599250,
                             2uLL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
