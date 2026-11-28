/*
 * XREFs of ??$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002A7F4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VInkWorkspaceHostedAppsManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A780 (-CreateInstance@-$SimpleClassFactory@VInkWorkspaceHostedAppsManager@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ?RuntimeClassInitialize@InkWorkspaceHostedAppsManager@@QEAAJXZ @ 0x18002A890 (-RuntimeClassInitialize@InkWorkspaceHostedAppsManager@@QEAAJXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIInkWorkspaceHostedAppsManager@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIInkWorkspaceHostedAppsManager@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18002A90C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCI_ea_18002A90C.c)
 *     ??0InkWorkspaceHostedAppsManager@@QEAA@XZ @ 0x18002AA00 (--0InkWorkspaceHostedAppsManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIClickNote@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180031600 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180031600.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<InkWorkspaceHostedAppsManager,IUnknown,>(
        IUnknown **result)
{
  InkWorkspaceHostedAppsManager *v2; // rax
  InkWorkspaceHostedAppsManager *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase> *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (InkWorkspaceHostedAppsManager *)operator new(0xE0uLL, &std::nothrow);
  if ( v2 )
  {
    InkWorkspaceHostedAppsManager::InkWorkspaceHostedAppsManager(v2);
    v4 = v3;
    v5 = InkWorkspaceHostedAppsManager::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase>>(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             (void **)result);
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IClickNote,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase> *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
