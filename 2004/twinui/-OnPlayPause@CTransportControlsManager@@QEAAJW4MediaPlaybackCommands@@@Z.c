/*
 * XREFs of ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803DA24C
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1803D41FC (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x1803D9558 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800456D4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x180150F48 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x1803D492C (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1803D4A1C (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1803DC320 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1803DD0FC (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPlayPause(CTransportControlsElement **a1, unsigned int a2)
{
  int Capabilities; // esi
  bool v5; // r12
  unsigned __int8 v6; // si
  _WORD *v7; // rdx
  char *v8; // rcx
  __int64 v9; // rax
  __int16 v10; // r8
  _WORD *v11; // rax
  _WORD *v12; // rcx
  char *v13; // rax
  __int64 v14; // rbx
  __int16 v15; // dx
  char *v16; // rax
  __int64 v17; // rbx
  __int16 v18; // dx
  char *v19; // rcx
  __int64 v20; // rax
  __int16 v21; // r8
  char *v22; // rax
  __int64 v23; // rbx
  __int16 v24; // dx
  _WORD *v25; // rcx
  char *v26; // rdx
  __int64 v27; // rax
  __int16 v28; // r8
  char *v29; // rcx
  __int64 v30; // rax
  __int16 v31; // r8
  char *v32; // rax
  __int64 v33; // rbx
  __int16 v34; // dx
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v36; // rcx
  _WORD *v38; // [rsp+20h] [rbp-20h] BYREF
  __int64 v39; // [rsp+28h] [rbp-18h]
  __int64 v40; // [rsp+30h] [rbp-10h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+40h] BYREF

  SystemTimeAsFileTime.dwLowDateTime = 0;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  Capabilities = CTransportControlsManager::_GetCapabilities(
                   (CTransportControlsManager *)a1,
                   (enum MediaPlaybackCapabilities *)&SystemTimeAsFileTime);
  if ( Capabilities >= 0 )
  {
    v5 = (SystemTimeAsFileTime.dwLowDateTime & 3) != 0;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        if ( (SystemTimeAsFileTime.dwLowDateTime & 2) == 0 )
          goto LABEL_63;
        v6 = 1;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    (__int64)&v38,
                    5uLL) < 0 )
          goto LABEL_58;
        v7 = v38;
        v29 = (char *)((char *)L"Pause" - (char *)v38);
        v30 = 6LL;
        while ( --v30 )
        {
          v31 = *(_WORD *)((char *)v7 + (_QWORD)v29);
          if ( !v31 )
            break;
          *v7++ = v31;
        }
        goto LABEL_12;
      }
      if ( a2 != 10 )
        goto LABEL_63;
      if ( (SystemTimeAsFileTime.dwLowDateTime & 0x400) != 0 )
      {
        if ( (SystemTimeAsFileTime.dwLowDateTime & 2) != 0 )
        {
          v6 = 1;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      (__int64)&v38,
                      5uLL) >= 0 )
          {
            v7 = v38;
            v8 = (char *)((char *)L"Pause" - (char *)v38);
            v9 = 6LL;
            while ( --v9 )
            {
              v10 = *(_WORD *)((char *)v7 + (_QWORD)v8);
              if ( !v10 )
                break;
              *v7++ = v10;
            }
LABEL_12:
            v39 = 5LL;
            v11 = v7;
            goto LABEL_57;
          }
          goto LABEL_58;
        }
        v6 = 0;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    (__int64)&v38,
                    4uLL) < 0 )
          goto LABEL_58;
        v12 = v38;
        v13 = (char *)((char *)L"Play" - (char *)v38);
        v14 = 5LL;
        while ( --v14 )
        {
          v15 = *(_WORD *)((char *)v12 + (_QWORD)v13);
          if ( !v15 )
            break;
          *v12++ = v15;
        }
      }
      else if ( (SystemTimeAsFileTime.dwLowDateTime & 1) != 0 )
      {
        a2 = 0;
        v6 = 0;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    (__int64)&v38,
                    4uLL) < 0 )
          goto LABEL_58;
        v12 = v38;
        v16 = (char *)((char *)L"Play" - (char *)v38);
        v17 = 5LL;
        while ( --v17 )
        {
          v18 = *(_WORD *)((char *)v12 + (_QWORD)v16);
          if ( !v18 )
            break;
          *v12++ = v18;
        }
      }
      else
      {
        if ( (SystemTimeAsFileTime.dwLowDateTime & 2) != 0 )
        {
          a2 = 1;
          v6 = 1;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      (__int64)&v38,
                      5uLL) >= 0 )
          {
            v7 = v38;
            v19 = (char *)((char *)L"Pause" - (char *)v38);
            v20 = 6LL;
            while ( --v20 )
            {
              v21 = *(_WORD *)((char *)v7 + (_QWORD)v19);
              if ( !v21 )
                break;
              *v7++ = v21;
            }
            goto LABEL_12;
          }
LABEL_58:
          ThreadpoolTimer = a1[2];
          if ( ThreadpoolTimer
            || (ThreadpoolTimer = CreateThreadpoolTimer(
                                    CTransportControlsManager::s_ButtonStateRefreshCallback,
                                    a1,
                                    0LL),
                (a1[2] = ThreadpoolTimer) != 0LL) )
          {
            if ( !IsThreadpoolTimerSet(ThreadpoolTimer) )
            {
              GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
              v36 = *(_QWORD *)&SystemTimeAsFileTime + 10000000LL;
              SystemTimeAsFileTime.dwLowDateTime += 10000000;
              SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v36);
              CTransportControlsElement::SetPlayPauseButtonState(a1[1], v6, v5);
              SetThreadpoolTimer(a1[2], &SystemTimeAsFileTime, 0, 0);
            }
          }
          Capabilities = CTransportControlsManager::_SendAppCommand(a1, a2);
          goto LABEL_63;
        }
        if ( (SystemTimeAsFileTime.dwLowDateTime & 4) == 0 )
        {
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      (__int64)&v38,
                      5uLL) >= 0 )
          {
            v25 = v38;
            v26 = (char *)((char *)L"Error" - (char *)v38);
            v27 = 6LL;
            while ( --v27 )
            {
              v28 = *(_WORD *)((char *)v25 + (_QWORD)v26);
              if ( !v28 )
                break;
              *v25++ = v28;
            }
            v39 = 5LL;
            *v25 = 0;
          }
LABEL_63:
          if ( Capabilities >= 0 )
            goto LABEL_69;
          goto LABEL_64;
        }
        a2 = 2;
        v6 = 1;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    (__int64)&v38,
                    4uLL) < 0 )
          goto LABEL_58;
        v12 = v38;
        v22 = (char *)((char *)L"Stop" - (char *)v38);
        v23 = 5LL;
        while ( --v23 )
        {
          v24 = *(_WORD *)((char *)v12 + (_QWORD)v22);
          if ( !v24 )
            break;
          *v12++ = v24;
        }
      }
    }
    else
    {
      if ( (SystemTimeAsFileTime.dwLowDateTime & 1) == 0 )
        goto LABEL_63;
      v6 = 0;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)&v38,
                  4uLL) < 0 )
        goto LABEL_58;
      v12 = v38;
      v32 = (char *)((char *)L"Play" - (char *)v38);
      v33 = 5LL;
      while ( --v33 )
      {
        v34 = *(_WORD *)((char *)v12 + (_QWORD)v32);
        if ( !v34 )
          break;
        *v12++ = v34;
      }
    }
    v39 = 4LL;
    v11 = v12;
LABEL_57:
    *v11 = 0;
    goto LABEL_58;
  }
LABEL_64:
  CTransportControlsElement::SetVisible(a1[1], 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      Capabilities);
  }
LABEL_69:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
  return (unsigned int)Capabilities;
}
