/*
 * XREFs of ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803E9BF4
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1803E410C (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x1803E8EE4 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x1803E4838 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1803E4928 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1803EBC5C (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1803ECA14 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPlayPause(CTransportControlsElement **a1, unsigned int a2)
{
  int Capabilities; // edi
  unsigned __int8 v5; // r15
  bool v6; // r12
  char v7; // bl
  const wchar_t *v8; // rax
  const unsigned __int16 *v9; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v11; // rcx
  _QWORD v13[4]; // [rsp+20h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+40h] BYREF

  SystemTimeAsFileTime.dwLowDateTime = 0;
  memset(v13, 0, 24);
  Capabilities = CTransportControlsManager::_GetCapabilities(
                   (CTransportControlsManager *)a1,
                   (enum MediaPlaybackCapabilities *)&SystemTimeAsFileTime);
  if ( Capabilities >= 0 )
  {
    v5 = 0;
    v6 = (SystemTimeAsFileTime.dwLowDateTime & 3) != 0;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v7 = (SystemTimeAsFileTime.dwLowDateTime & 2) != 0;
        if ( (SystemTimeAsFileTime.dwLowDateTime & 2) == 0 )
          goto LABEL_22;
        v5 = 1;
        v9 = L"Pause";
      }
      else
      {
        if ( a2 != 10 )
          goto LABEL_28;
        v7 = 1;
        if ( (SystemTimeAsFileTime.dwLowDateTime & 0x400) != 0 )
        {
          v8 = L"Pause";
          if ( (SystemTimeAsFileTime.dwLowDateTime & 2) == 0 )
            v8 = L"Play";
          v5 = (SystemTimeAsFileTime.dwLowDateTime & 2) != 0;
        }
        else if ( (SystemTimeAsFileTime.dwLowDateTime & 1) != 0 )
        {
          a2 = 0;
          v8 = L"Play";
          v5 = 0;
        }
        else if ( (SystemTimeAsFileTime.dwLowDateTime & 2) != 0 )
        {
          a2 = 1;
          v8 = L"Pause";
          v5 = 1;
        }
        else if ( (SystemTimeAsFileTime.dwLowDateTime & 4) != 0 )
        {
          a2 = 2;
          v8 = L"Stop";
          v5 = 1;
        }
        else
        {
          v7 = 0;
          v8 = L"Error";
        }
        v9 = v8;
      }
    }
    else
    {
      v7 = SystemTimeAsFileTime.dwLowDateTime & 1;
      if ( (SystemTimeAsFileTime.dwLowDateTime & 1) == 0 )
        goto LABEL_22;
      v5 = 0;
      v9 = L"Play";
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)v13,
      v9,
      0xFFFFFFFFFFFFFFFFuLL);
LABEL_22:
    if ( v7 )
    {
      ThreadpoolTimer = a1[2];
      if ( ThreadpoolTimer
        || (ThreadpoolTimer = CreateThreadpoolTimer(CTransportControlsManager::s_ButtonStateRefreshCallback, a1, 0LL),
            (a1[2] = ThreadpoolTimer) != 0LL) )
      {
        if ( !IsThreadpoolTimerSet(ThreadpoolTimer) )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v11 = *(_QWORD *)&SystemTimeAsFileTime + 10000000LL;
          SystemTimeAsFileTime.dwLowDateTime += 10000000;
          SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v11);
          CTransportControlsElement::SetPlayPauseButtonState(a1[1], v5, v6);
          SetThreadpoolTimer(a1[2], &SystemTimeAsFileTime, 0, 0);
        }
      }
      Capabilities = CTransportControlsManager::_SendAppCommand(a1, a2);
    }
LABEL_28:
    if ( Capabilities >= 0 )
      goto LABEL_34;
  }
  CTransportControlsElement::SetVisible(a1[1], 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      (__int64)&WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
      Capabilities);
  }
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  return (unsigned int)Capabilities;
}
