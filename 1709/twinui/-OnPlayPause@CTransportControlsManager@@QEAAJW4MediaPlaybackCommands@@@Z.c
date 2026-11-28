/*
 * XREFs of ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18046CE24
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x180467920 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x18046C118 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x180467F88 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x180468060 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x18046F028 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x18046FD5C (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPlayPause(
        CTransportControlsManager *this,
        MediaPlaybackCommands mpcCommand)
{
  int Capabilities; // edi
  bool v5; // r12
  bool v6; // r13
  __int64 v7; // rbx
  wchar_t *v8; // rax
  wchar_t *v9; // rcx
  char *v10; // rax
  __int64 v11; // rdx
  wchar_t v12; // r8
  __int64 v13; // rbx
  wchar_t *v14; // rax
  wchar_t *v15; // rcx
  char *v16; // rax
  __int64 v17; // rdx
  wchar_t v18; // r8
  wchar_t *v19; // rax
  wchar_t *v20; // rax
  char *v21; // rax
  __int64 v22; // rdx
  wchar_t v23; // r8
  wchar_t *v24; // rax
  char *v25; // rax
  __int64 v26; // rdx
  wchar_t v27; // r8
  wchar_t *v28; // rax
  wchar_t *v29; // rax
  char *v30; // rdx
  __int64 v31; // rax
  wchar_t v32; // r8
  __int64 v33; // rbx
  wchar_t *v34; // rax
  wchar_t *v35; // rcx
  char *v36; // rax
  __int64 v37; // rdx
  wchar_t v38; // r8
  wchar_t *v39; // rax
  char v40; // si
  __int64 v41; // rbx
  wchar_t *v42; // rax
  wchar_t *v43; // rcx
  char *v44; // rax
  __int64 v45; // rdx
  wchar_t v46; // r8
  bool v47; // zf
  __int64 v48; // rbx
  wchar_t *v49; // rax
  char *v50; // rax
  __int64 v51; // rdx
  wchar_t v52; // r8
  wchar_t *v53; // rax
  _TP_TIMER *ptpTimerRefresh; // rcx
  __int64 v55; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszlogPlaybackCommand; // [rsp+20h] [rbp-20h] BYREF
  _FILETIME ftExpireTime; // [rsp+80h] [rbp+40h] BYREF

  ftExpireTime.dwLowDateTime = 0;
  memset(&pszlogPlaybackCommand, 0, sizeof(pszlogPlaybackCommand));
  Capabilities = CTransportControlsManager::_GetCapabilities(this, (MediaPlaybackCapabilities *)&ftExpireTime);
  if ( Capabilities >= 0 )
  {
    v5 = 0;
    v6 = (ftExpireTime.dwLowDateTime & 3) != 0;
    if ( mpcCommand )
    {
      if ( mpcCommand != MediaPlaybackCommand_Pause )
      {
        if ( mpcCommand != MediaPlaybackCommand_PlayPauseToggle )
          goto LABEL_84;
        if ( (ftExpireTime.dwLowDateTime & 0x400) != 0 )
        {
          v5 = (ftExpireTime.dwLowDateTime & 2) != 0;
          if ( (ftExpireTime.dwLowDateTime & 2) != 0 )
          {
            v7 = 6LL;
            if ( is_mul_ok(6uLL, 2uLL) )
            {
              v8 = (wchar_t *)CoTaskMemAlloc(0xCuLL);
              v9 = v8;
              if ( v8 )
              {
                pszlogPlaybackCommand._pszStringData = v8;
                *v8 = 0;
                v10 = (char *)((char *)L"Pause" - (char *)v8);
                pszlogPlaybackCommand._cchStringDataCapacity = 6LL;
                do
                {
                  v11 = v7 - 1;
                  if ( v7 == 1 )
                    break;
                  v12 = *(_WORD *)&v10[(_QWORD)v9];
                  if ( !v12 )
                    break;
                  *v9 = v12;
                  --v7;
                  ++v9;
                }
                while ( v11 );
LABEL_38:
                v28 = v9 - 1;
                if ( v7 )
                  v28 = v9;
                pszlogPlaybackCommand._cchStringData = 5LL;
                *v28 = 0;
                goto LABEL_78;
              }
            }
            goto LABEL_78;
          }
          v13 = 5LL;
          if ( !is_mul_ok(5uLL, 2uLL) )
            goto LABEL_78;
          v14 = (wchar_t *)CoTaskMemAlloc(0xAuLL);
          v15 = v14;
          if ( !v14 )
            goto LABEL_78;
          pszlogPlaybackCommand._pszStringData = v14;
          *v14 = 0;
          v16 = (char *)((char *)L"Play" - (char *)v14);
          pszlogPlaybackCommand._cchStringDataCapacity = 5LL;
          do
          {
            v17 = v13 - 1;
            if ( v13 == 1 )
              break;
            v18 = *(_WORD *)&v16[(_QWORD)v15];
            if ( !v18 )
              break;
            *v15 = v18;
            --v13;
            ++v15;
          }
          while ( v17 );
        }
        else if ( (ftExpireTime.dwLowDateTime & 1) != 0 )
        {
          v13 = 5LL;
          v5 = 0;
          mpcCommand = MediaPlaybackCommand_Play;
          if ( !is_mul_ok(5uLL, 2uLL) )
            goto LABEL_78;
          v20 = (wchar_t *)CoTaskMemAlloc(0xAuLL);
          v15 = v20;
          if ( !v20 )
            goto LABEL_78;
          pszlogPlaybackCommand._pszStringData = v20;
          *v20 = 0;
          v21 = (char *)((char *)L"Play" - (char *)v20);
          pszlogPlaybackCommand._cchStringDataCapacity = 5LL;
          do
          {
            v22 = v13 - 1;
            if ( v13 == 1 )
              break;
            v23 = *(_WORD *)&v21[(_QWORD)v15];
            if ( !v23 )
              break;
            *v15 = v23;
            --v13;
            ++v15;
          }
          while ( v22 );
        }
        else
        {
          if ( (ftExpireTime.dwLowDateTime & 2) != 0 )
          {
            v7 = 6LL;
            mpcCommand = MediaPlaybackCommand_Pause;
            v5 = 1;
            if ( is_mul_ok(6uLL, 2uLL) )
            {
              v24 = (wchar_t *)CoTaskMemAlloc(0xCuLL);
              v9 = v24;
              if ( v24 )
              {
                pszlogPlaybackCommand._pszStringData = v24;
                *v24 = 0;
                v25 = (char *)((char *)L"Pause" - (char *)v24);
                pszlogPlaybackCommand._cchStringDataCapacity = 6LL;
                do
                {
                  v26 = v7 - 1;
                  if ( v7 == 1 )
                    break;
                  v27 = *(_WORD *)&v25[(_QWORD)v9];
                  if ( !v27 )
                    break;
                  *v9 = v27;
                  --v7;
                  ++v9;
                }
                while ( v26 );
                goto LABEL_38;
              }
            }
LABEL_78:
            if ( !this->_ptpTimerRefresh )
              this->_ptpTimerRefresh = CreateThreadpoolTimer(
                                         CTransportControlsManager::s_ButtonStateRefreshCallback,
                                         this,
                                         0LL);
            ptpTimerRefresh = this->_ptpTimerRefresh;
            if ( ptpTimerRefresh && !IsThreadpoolTimerSet(ptpTimerRefresh) )
            {
              GetSystemTimeAsFileTime(&ftExpireTime);
              v55 = *(_QWORD *)&ftExpireTime + 10000000LL;
              ftExpireTime.dwLowDateTime += 10000000;
              ftExpireTime.dwHighDateTime = HIDWORD(v55);
              CTransportControlsElement::SetPlayPauseButtonState(this->_pTCElement, v5, v6);
              SetThreadpoolTimer(this->_ptpTimerRefresh, &ftExpireTime, 0, 0);
            }
            Capabilities = CTransportControlsManager::_SendAppCommand(this, mpcCommand);
            goto LABEL_84;
          }
          if ( (ftExpireTime.dwLowDateTime & 4) == 0 )
          {
            v33 = 6LL;
            if ( is_mul_ok(6uLL, 2uLL) )
            {
              v34 = (wchar_t *)CoTaskMemAlloc(0xCuLL);
              v35 = v34;
              if ( v34 )
              {
                pszlogPlaybackCommand._pszStringData = v34;
                *v34 = 0;
                v36 = (char *)((char *)L"Error" - (char *)v34);
                pszlogPlaybackCommand._cchStringDataCapacity = 6LL;
                do
                {
                  v37 = v33 - 1;
                  if ( v33 == 1 )
                    break;
                  v38 = *(_WORD *)&v36[(_QWORD)v35];
                  if ( !v38 )
                    break;
                  *v35 = v38;
                  --v33;
                  ++v35;
                }
                while ( v37 );
                v39 = v35 - 1;
                if ( v33 )
                  v39 = v35;
                pszlogPlaybackCommand._cchStringData = 5LL;
                *v39 = 0;
              }
            }
LABEL_84:
            if ( Capabilities >= 0 )
              goto LABEL_89;
            goto LABEL_85;
          }
          mpcCommand = MediaPlaybackCommand_Stop;
          v13 = 5LL;
          v5 = 1;
          if ( !is_mul_ok(5uLL, 2uLL) )
            goto LABEL_78;
          v29 = (wchar_t *)CoTaskMemAlloc(0xAuLL);
          v15 = v29;
          if ( !v29 )
            goto LABEL_78;
          pszlogPlaybackCommand._cchStringDataCapacity = 5LL;
          v30 = (char *)((char *)L"Stop" - (char *)v29);
          pszlogPlaybackCommand._pszStringData = v29;
          *v29 = 0;
          do
          {
            v31 = v13 - 1;
            if ( v13 == 1 )
              break;
            v32 = *(_WORD *)&v30[(_QWORD)v15];
            if ( !v32 )
              break;
            *v15 = v32;
            --v13;
            ++v15;
          }
          while ( v31 );
        }
        pszlogPlaybackCommand._cchStringData = 4LL;
        v19 = v15 - 1;
        if ( v13 )
          v19 = v15;
        *v19 = 0;
        goto LABEL_78;
      }
      v40 = (ftExpireTime.dwLowDateTime & 2) != 0;
      if ( (ftExpireTime.dwLowDateTime & 2) == 0
        || (v41 = 6LL, v5 = 1, !is_mul_ok(6uLL, 2uLL))
        || (v42 = (wchar_t *)CoTaskMemAlloc(0xCuLL), (v43 = v42) == 0LL) )
      {
LABEL_77:
        if ( !v40 )
          goto LABEL_84;
        goto LABEL_78;
      }
      pszlogPlaybackCommand._pszStringData = v42;
      *v42 = 0;
      v44 = (char *)((char *)L"Pause" - (char *)v42);
      pszlogPlaybackCommand._cchStringDataCapacity = 6LL;
      do
      {
        v45 = v41 - 1;
        if ( v41 == 1 )
          break;
        v46 = *(_WORD *)&v44[(_QWORD)v43];
        if ( !v46 )
          break;
        *v43 = v46;
        --v41;
        ++v43;
      }
      while ( v45 );
      v47 = v41 == 0;
      pszlogPlaybackCommand._cchStringData = 5LL;
    }
    else
    {
      v40 = ftExpireTime.dwLowDateTime & 1;
      if ( (ftExpireTime.dwLowDateTime & 1) == 0 )
        goto LABEL_77;
      v48 = 5LL;
      v5 = 0;
      if ( !is_mul_ok(5uLL, 2uLL) )
        goto LABEL_77;
      v49 = (wchar_t *)CoTaskMemAlloc(0xAuLL);
      v43 = v49;
      if ( !v49 )
        goto LABEL_77;
      pszlogPlaybackCommand._pszStringData = v49;
      *v49 = 0;
      v50 = (char *)((char *)L"Play" - (char *)v49);
      pszlogPlaybackCommand._cchStringDataCapacity = 5LL;
      do
      {
        v51 = v48 - 1;
        if ( v48 == 1 )
          break;
        v52 = *(_WORD *)&v50[(_QWORD)v43];
        if ( !v52 )
          break;
        *v43 = v52;
        --v48;
        ++v43;
      }
      while ( v51 );
      v47 = v48 == 0;
      pszlogPlaybackCommand._cchStringData = 4LL;
    }
    v53 = v43 - 1;
    if ( !v47 )
      v53 = v43;
    *v53 = 0;
    goto LABEL_77;
  }
LABEL_85:
  CTransportControlsElement::SetVisible(this->_pTCElement, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, Capabilities);
  }
LABEL_89:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszlogPlaybackCommand);
  return (unsigned int)Capabilities;
}
