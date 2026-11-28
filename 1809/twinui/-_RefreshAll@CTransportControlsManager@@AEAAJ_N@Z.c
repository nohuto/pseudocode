/*
 * XREFs of ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803EC5C0
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1803E97C8 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1803E9F38 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1803E4928 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x1803EBE04 (-_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@P.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803EC484 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 *     ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1803ED208 (-SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSourc.c)
 */

__int64 __fastcall CTransportControlsManager::_RefreshAll(CTransportControlsManager *this)
{
  CSessionManagerEventHandler *v2; // rcx
  struct IMediaPlaybackDataSource **v3; // rsi
  __int64 v4; // rcx
  int CurrentSessionDataSource; // ebx
  __int64 v6; // rbx

  v2 = (CSessionManagerEventHandler *)*((_QWORD *)this + 6);
  if ( v2 )
    CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(v2, 0LL);
  v3 = (struct IMediaPlaybackDataSource **)((char *)this + 40);
  v4 = *((_QWORD *)this + 5);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, *((_QWORD *)this + 19));
    *((_QWORD *)this + 19) = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  CurrentSessionDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(
                               this,
                               (struct IMediaPlaybackDataSource **)this + 5,
                               (bool *)this + 168);
  if ( CurrentSessionDataSource < 0 )
    goto LABEL_18;
  if ( !*((_BYTE *)this + 168) )
  {
    CurrentSessionDataSource = *((_QWORD *)this + 3) == 0LL ? 0x80004003 : 0;
    if ( *((_QWORD *)this + 3) )
    {
      v6 = *((_QWORD *)this + 3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
      CurrentSessionDataSource = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 32LL))(
                                   v6,
                                   (char *)this + 32);
      if ( CurrentSessionDataSource < 0 )
        goto LABEL_18;
      CurrentSessionDataSource = CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(
                                   *((CSessionManagerEventHandler **)this + 6),
                                   *v3);
      if ( CurrentSessionDataSource < 0 )
        goto LABEL_18;
      CurrentSessionDataSource = (*(__int64 (__fastcall **)(struct IMediaPlaybackDataSource *, __int64, char *))(*(_QWORD *)*v3 + 56LL))(
                                   *v3,
                                   (*((_QWORD *)this + 6) + 8LL) & -(__int64)(*((_QWORD *)this + 6) != 0LL),
                                   (char *)this + 152);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
        CurrentSessionDataSource);
    }
  }
  if ( CurrentSessionDataSource < 0 )
  {
LABEL_18:
    CTransportControlsElement::SetVisible(*((CTransportControlsElement **)this + 1), 0);
    goto LABEL_19;
  }
  CurrentSessionDataSource = CTransportControlsManager::_QueryInitialState(this, 1);
LABEL_19:
  if ( CurrentSessionDataSource < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      (__int64)&WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
      CurrentSessionDataSource);
  }
  return (unsigned int)CurrentSessionDataSource;
}
