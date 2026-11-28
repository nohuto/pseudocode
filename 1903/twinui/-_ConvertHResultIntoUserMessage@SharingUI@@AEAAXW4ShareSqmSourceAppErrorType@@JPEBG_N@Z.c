/*
 * XREFs of ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1803AEC14
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD9C0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803B0060 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803B05F8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803B0804 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x1803B12B4 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1803B03B4 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     WPP_SF_qddS @ 0x1803B15C4 (WPP_SF_qddS.c)
 */

void __fastcall SharingUI::_ConvertHResultIntoUserMessage(
        SharingUI *this,
        __int32 sqmErrorType,
        const _GUID *hr,
        const wchar_t *pszErrorText,
        bool fContentTransition)
{
  unsigned int v6; // edi
  ShareSqmSourceAppErrorType v7; // esi
  IDataTransferBroker *ptr; // rcx
  unsigned int *p_nErrorResId; // rax
  unsigned int v11; // ecx
  unsigned int v12; // r15d
  ERROR_DISPLAY_FLAGS v13; // r14d
  const wchar_t *v14; // r8
  IShareCharmSqmWriter *v15; // rcx

  v6 = (unsigned int)hr;
  v7 = sqmErrorType;
  ptr = (IDataTransferBroker *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_qddS(*((_QWORD *)WPP_GLOBAL_Control + 12), sqmErrorType, hr, this, (int)hr, this->_st, pszErrorText);
  }
  if ( v6 )
  {
    p_nErrorResId = (unsigned int *)&c_rgShareUIErrorMap[0].nErrorResId;
    v11 = 0;
    v12 = -1;
    v13 = 4 * fContentTransition;
    do
    {
      if ( v6 == *(p_nErrorResId - 1) )
      {
        v13 |= p_nErrorResId[1];
        v12 = *p_nErrorResId;
        if ( p_nErrorResId[2] != 5 )
          v7 = p_nErrorResId[2];
      }
      ++v11;
      p_nErrorResId += 4;
    }
    while ( v11 < 8 );
    if ( v12 == -1 )
      v12 = 2706;
    if ( v7 == ShareSqmSourceAppErrorType_None )
      v7 = ShareSqmSourceAppErrorType_GenericError;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ShowErrorUI_Info, (const _GUID *)v6);
    SharingUI::_ReportError(this, v13, v12, pszErrorText);
    ptr = this->_spSharingPlatform.ptr_;
    if ( ptr )
    {
      v14 = pszErrorText;
      if ( !pszErrorText )
        v14 = L"SharingUI";
      ptr->ModernShareFlowLogFail(ptr, v6, v14);
    }
  }
  if ( (unsigned int)WinSqmIsOptedIn(ptr) )
  {
    v15 = this->_spSqmWriter.ptr_;
    if ( v15 )
    {
      v15->SetShareSourceAppInfo(v15, this->_spszSourceAppID._psz);
      if ( v7 )
        this->_spSqmWriter.ptr_->WriteSourceAppErrorStream(this->_spSqmWriter.ptr_, v7);
    }
  }
}
