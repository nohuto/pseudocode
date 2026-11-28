/*
 * XREFs of ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18040DB64
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1804081BC (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x18040CDF4 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x1804088F0 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1804089E0 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x18040FFBC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180410D80 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPlayPause(
        CTransportControlsManager *this,
        MediaPlaybackCommands mpcCommand)
{
  int Capabilities; // esi
  bool v5; // r12
  bool v6; // si
  wchar_t *pszStringData; // rdx
  signed __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  wchar_t v11; // r9
  wchar_t *v12; // rax
  wchar_t *v13; // rcx
  signed __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  wchar_t v17; // r8
  signed __int64 v18; // rax
  __int64 v19; // rdx
  wchar_t v20; // r8
  signed __int64 v21; // rax
  __int64 v22; // r8
  wchar_t v23; // r9
  signed __int64 v24; // rax
  __int64 v25; // rdx
  wchar_t v26; // r8
  wchar_t *v27; // rdx
  signed __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  wchar_t v31; // r9
  wchar_t *v32; // rax
  signed __int64 v33; // rax
  __int64 v34; // r8
  wchar_t v35; // r9
  signed __int64 v36; // rax
  __int64 v37; // rdx
  wchar_t v38; // r8
  _TP_TIMER *ptpTimerRefresh; // rax
  __int64 v40; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszlogPlaybackCommand; // [rsp+20h] [rbp-20h] BYREF
  _FILETIME ftExpireTime; // [rsp+80h] [rbp+40h] BYREF

  ftExpireTime.dwLowDateTime = 0;
  memset(&pszlogPlaybackCommand, 0, sizeof(pszlogPlaybackCommand));
  Capabilities = CTransportControlsManager::_GetCapabilities(this, (MediaPlaybackCapabilities *)&ftExpireTime);
  if ( Capabilities >= 0 )
  {
    v5 = (ftExpireTime.dwLowDateTime & 3) != 0;
    if ( mpcCommand )
    {
      if ( mpcCommand == MediaPlaybackCommand_Pause )
      {
        if ( (ftExpireTime.dwLowDateTime & 2) == 0 )
          goto LABEL_71;
        v6 = 1;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    &pszlogPlaybackCommand,
                    5uLL) < 0 )
          goto LABEL_66;
        pszStringData = pszlogPlaybackCommand._pszStringData;
        v33 = (char *)L"Pause" - (char *)pszlogPlaybackCommand._pszStringData;
        v9 = 6LL;
        do
        {
          v34 = v9 - 1;
          if ( v9 == 1 )
            break;
          v35 = *(wchar_t *)((char *)pszStringData + v33);
          if ( !v35 )
            break;
          *pszStringData = v35;
          --v9;
          ++pszStringData;
        }
        while ( v34 );
        goto LABEL_12;
      }
      if ( mpcCommand != MediaPlaybackCommand_PlayPauseToggle )
        goto LABEL_71;
      if ( (ftExpireTime.dwLowDateTime & 0x400) != 0 )
      {
        if ( (ftExpireTime.dwLowDateTime & 2) != 0 )
        {
          v6 = 1;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      &pszlogPlaybackCommand,
                      5uLL) >= 0 )
          {
            pszStringData = pszlogPlaybackCommand._pszStringData;
            v8 = (char *)L"Pause" - (char *)pszlogPlaybackCommand._pszStringData;
            v9 = 6LL;
            do
            {
              v10 = v9 - 1;
              if ( v9 == 1 )
                break;
              v11 = *(wchar_t *)((char *)pszStringData + v8);
              if ( !v11 )
                break;
              *pszStringData = v11;
              --v9;
              ++pszStringData;
            }
            while ( v10 );
            goto LABEL_12;
          }
          goto LABEL_66;
        }
        v6 = 0;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    &pszlogPlaybackCommand,
                    4uLL) < 0 )
          goto LABEL_66;
        v13 = pszlogPlaybackCommand._pszStringData;
        v14 = (char *)L"Play" - (char *)pszlogPlaybackCommand._pszStringData;
        v15 = 5LL;
        do
        {
          v16 = v15 - 1;
          if ( v15 == 1 )
            break;
          v17 = *(wchar_t *)((char *)v13 + v14);
          if ( !v17 )
            break;
          *v13 = v17;
          --v15;
          ++v13;
        }
        while ( v16 );
      }
      else if ( (ftExpireTime.dwLowDateTime & 1) != 0 )
      {
        mpcCommand = MediaPlaybackCommand_Play;
        v6 = 0;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    &pszlogPlaybackCommand,
                    4uLL) < 0 )
          goto LABEL_66;
        v13 = pszlogPlaybackCommand._pszStringData;
        v18 = (char *)L"Play" - (char *)pszlogPlaybackCommand._pszStringData;
        v15 = 5LL;
        do
        {
          v19 = v15 - 1;
          if ( v15 == 1 )
            break;
          v20 = *(wchar_t *)((char *)v13 + v18);
          if ( !v20 )
            break;
          *v13 = v20;
          --v15;
          ++v13;
        }
        while ( v19 );
      }
      else
      {
        if ( (ftExpireTime.dwLowDateTime & 2) != 0 )
        {
          mpcCommand = MediaPlaybackCommand_Pause;
          v6 = 1;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      &pszlogPlaybackCommand,
                      5uLL) >= 0 )
          {
            pszStringData = pszlogPlaybackCommand._pszStringData;
            v21 = (char *)L"Pause" - (char *)pszlogPlaybackCommand._pszStringData;
            v9 = 6LL;
            do
            {
              v22 = v9 - 1;
              if ( v9 == 1 )
                break;
              v23 = *(wchar_t *)((char *)pszStringData + v21);
              if ( !v23 )
                break;
              *pszStringData = v23;
              --v9;
              ++pszStringData;
            }
            while ( v22 );
LABEL_12:
            pszlogPlaybackCommand._cchStringData = 5LL;
            v12 = pszStringData - 1;
            if ( v9 )
              v12 = pszStringData;
LABEL_65:
            *v12 = 0;
          }
LABEL_66:
          ptpTimerRefresh = this->_ptpTimerRefresh;
          if ( ptpTimerRefresh
            || (ptpTimerRefresh = CreateThreadpoolTimer(
                                    CTransportControlsManager::s_ButtonStateRefreshCallback,
                                    this,
                                    0LL),
                (this->_ptpTimerRefresh = ptpTimerRefresh) != 0LL) )
          {
            if ( !IsThreadpoolTimerSet(ptpTimerRefresh) )
            {
              GetSystemTimeAsFileTime(&ftExpireTime);
              v40 = *(_QWORD *)&ftExpireTime + 10000000LL;
              ftExpireTime.dwLowDateTime += 10000000;
              ftExpireTime.dwHighDateTime = HIDWORD(v40);
              CTransportControlsElement::SetPlayPauseButtonState(this->_pTCElement, v6, v5);
              SetThreadpoolTimer(this->_ptpTimerRefresh, &ftExpireTime, 0, 0);
            }
          }
          Capabilities = CTransportControlsManager::_SendAppCommand(this, mpcCommand);
          goto LABEL_71;
        }
        if ( (ftExpireTime.dwLowDateTime & 4) == 0 )
        {
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      &pszlogPlaybackCommand,
                      5uLL) >= 0 )
          {
            v27 = pszlogPlaybackCommand._pszStringData;
            v28 = (char *)L"Error" - (char *)pszlogPlaybackCommand._pszStringData;
            v29 = 6LL;
            do
            {
              v30 = v29 - 1;
              if ( v29 == 1 )
                break;
              v31 = *(wchar_t *)((char *)v27 + v28);
              if ( !v31 )
                break;
              *v27 = v31;
              --v29;
              ++v27;
            }
            while ( v30 );
            pszlogPlaybackCommand._cchStringData = 5LL;
            v32 = v27 - 1;
            if ( v29 )
              v32 = v27;
            *v32 = 0;
          }
LABEL_71:
          if ( Capabilities >= 0 )
            goto LABEL_76;
          goto LABEL_72;
        }
        mpcCommand = MediaPlaybackCommand_Stop;
        v6 = 1;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    &pszlogPlaybackCommand,
                    4uLL) < 0 )
          goto LABEL_66;
        v13 = pszlogPlaybackCommand._pszStringData;
        v24 = (char *)L"Stop" - (char *)pszlogPlaybackCommand._pszStringData;
        v15 = 5LL;
        do
        {
          v25 = v15 - 1;
          if ( v15 == 1 )
            break;
          v26 = *(wchar_t *)((char *)v13 + v24);
          if ( !v26 )
            break;
          *v13 = v26;
          --v15;
          ++v13;
        }
        while ( v25 );
      }
    }
    else
    {
      if ( (ftExpireTime.dwLowDateTime & 1) == 0 )
        goto LABEL_71;
      v6 = 0;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  &pszlogPlaybackCommand,
                  4uLL) < 0 )
        goto LABEL_66;
      v13 = pszlogPlaybackCommand._pszStringData;
      v36 = (char *)L"Play" - (char *)pszlogPlaybackCommand._pszStringData;
      v15 = 5LL;
      do
      {
        v37 = v15 - 1;
        if ( v15 == 1 )
          break;
        v38 = *(wchar_t *)((char *)v13 + v36);
        if ( !v38 )
          break;
        *v13 = v38;
        --v15;
        ++v13;
      }
      while ( v37 );
    }
    pszlogPlaybackCommand._cchStringData = 4LL;
    v12 = v13 - 1;
    if ( v15 )
      v12 = v13;
    goto LABEL_65;
  }
LABEL_72:
  CTransportControlsElement::SetVisible(this->_pTCElement, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, Capabilities);
  }
LABEL_76:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszlogPlaybackCommand);
  return (unsigned int)Capabilities;
}
