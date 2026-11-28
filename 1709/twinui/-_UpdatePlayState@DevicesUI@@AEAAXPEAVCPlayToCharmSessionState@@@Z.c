/*
 * XREFs of ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x1804B6CDC
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804B7020 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     McTemplateU0zq @ 0x18020012C (McTemplateU0zq.c)
 *     ??_GCPlayToCharmSessionState@@QEAAPEAXI@Z @ 0x1803C6B80 (--_GCPlayToCharmSessionState@@QEAAPEAXI@Z.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1804B6668 (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1804B99AC (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x1804B9A78 (-SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z.c)
 */

void __fastcall DevicesUI::_UpdatePlayState(
        DevicesUI *this,
        CPlayToCharmSessionState *pSessionState,
        unsigned __int16 a3)
{
  PlayToCharmConnectionState connectionState; // eax
  int v4; // ebx
  bool v7; // zf
  unsigned int v8; // edx
  int v9; // edi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszStatus; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v11; // [rsp+70h] [rbp+20h] BYREF
  wchar_t *plen; // [rsp+78h] [rbp+28h] BYREF

  connectionState = pSessionState->connectionState;
  v4 = 0;
  memset(&spszStatus, 0, sizeof(spszStatus));
  if ( connectionState < PTCCS_Connecting )
    goto LABEL_12;
  if ( connectionState <= PTCCS_Connected )
  {
    v8 = (connectionState != PTCCS_Connecting) + 9590;
  }
  else
  {
    if ( connectionState != PTCCS_Disconnected )
    {
      if ( connectionState == PTCCS_Error )
      {
        if ( pSessionState->hrConnectionError == -1072839756
          || (v7 = pSessionState->hrConnectionError == -1072839753, v8 = 9593, v7) )
        {
          v8 = 9595;
        }
        goto LABEL_10;
      }
LABEL_12:
      v9 = -2147467259;
      goto LABEL_13;
    }
    v8 = 9592;
  }
LABEL_10:
  v9 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize((HMODULE)&LInf, v8, a3, (const wchar_t **)&plen, &v11) )
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszStatus,
           plen,
           v11);
LABEL_13:
  if ( v9 >= 0 )
    CCollapsibleDeviceList::SetStatus(
      this->_pDeviceList,
      pSessionState->spszDeviceId._pszStringData,
      spszStatus._pszStringData,
      pSessionState->connectionState == PTCCS_Connecting);
  if ( this->_fPlayCommandSent
    && (pSessionState->connectionState == PTCCS_Connected || pSessionState->connectionState == PTCCS_Error) )
  {
    this->_fPlayCommandSent = 0;
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      LOBYTE(v4) = pSessionState->connectionState == PTCCS_Connected;
      McTemplateU0zq(
        (_MCGEN_TRACE_CONTEXT *)this,
        &ConnectCharm_Play_Stop,
        pSessionState->spszDeviceId._pszStringData,
        v4);
    }
    if ( pSessionState->connectionState == PTCCS_Connected )
    {
      DevicesUI::_StartPopupDismissTimer(this, 2.0);
    }
    else if ( pSessionState->connectionState == PTCCS_Error )
    {
      CCollapsibleDeviceList::SelectTile(this->_pDeviceList, (const wchar_t *)L"Local");
    }
  }
  CPlayToCharmSessionState::`scalar deleting destructor'(pSessionState);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszStatus);
}
