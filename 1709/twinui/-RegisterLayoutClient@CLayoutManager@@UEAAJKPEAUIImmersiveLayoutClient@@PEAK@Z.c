/*
 * XREFs of ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1802CBE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800595D0 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180059790 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::RegisterLayoutClient(
        CLayoutManager *this,
        ZBID dwBandID,
        IImmersiveLayoutClient *pClient,
        unsigned int *pdwCookie)
{
  int BandWorkArea; // ebx
  Microsoft::WRL::ComPtr<IBandWorkArea> spBWA; // [rsp+40h] [rbp+8h] BYREF

  spBWA.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBWA);
  BandWorkArea = CLayoutManager::_GetBandWorkArea((CLayoutManager *)((char *)this - 88), dwBandID, &spBWA.ptr_);
  if ( BandWorkArea >= 0 )
  {
    BandWorkArea = spBWA.ptr_->AddClient(spBWA.ptr_, pClient, pdwCookie);
    if ( BandWorkArea >= 0 )
    {
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_LayoutManager_Invalidate, 6u);
      CLayoutManager::_UpdateWorkArea((CLayoutManager *)((char *)this - 88), dwBandID);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBWA);
  return (unsigned int)BandWorkArea;
}
