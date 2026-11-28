/*
 * XREFs of ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x180412D54
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x18040D39C (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x180411FE4 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x18040DAD0 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x18040DBC0 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1804151AC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180415F70 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPlayPause(CTransportControlsElement **a1, unsigned int a2)
{
  int Capabilities; // esi
  bool v5; // r12
  unsigned __int8 v6; // si
  _WORD *v7; // rdx
  char *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int16 v11; // r9
  _WORD *v12; // rax
  _WORD *v13; // rcx
  char *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int16 v17; // r8
  char *v18; // rax
  __int64 v19; // rdx
  __int16 v20; // r8
  char *v21; // rax
  __int64 v22; // r8
  __int16 v23; // r9
  char *v24; // rax
  __int64 v25; // rdx
  __int16 v26; // r8
  _WORD *v27; // rdx
  char *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int16 v31; // r9
  _WORD *v32; // rax
  char *v33; // rax
  __int64 v34; // r8
  __int16 v35; // r9
  char *v36; // rax
  __int64 v37; // rdx
  __int16 v38; // r8
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v40; // rcx
  _WORD *v42; // [rsp+20h] [rbp-20h] BYREF
  __int64 v43; // [rsp+28h] [rbp-18h]
  __int64 v44; // [rsp+30h] [rbp-10h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+40h] BYREF

  SystemTimeAsFileTime.dwLowDateTime = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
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
          goto LABEL_71;
        v6 = 1;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    (__int64)&v42,
                    5uLL) < 0 )
          goto LABEL_66;
        v7 = v42;
        v33 = (char *)((char *)L"Pause" - (char *)v42);
        v9 = 6LL;
        do
        {
          v34 = v9 - 1;
          if ( v9 == 1 )
            break;
          v35 = *(_WORD *)((char *)v7 + (_QWORD)v33);
          if ( !v35 )
            break;
          *v7 = v35;
          --v9;
          ++v7;
        }
        while ( v34 );
        goto LABEL_12;
      }
      if ( a2 != 10 )
        goto LABEL_71;
      if ( (SystemTimeAsFileTime.dwLowDateTime & 0x400) != 0 )
      {
        if ( (SystemTimeAsFileTime.dwLowDateTime & 2) != 0 )
        {
          v6 = 1;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      (__int64)&v42,
                      5uLL) >= 0 )
          {
            v7 = v42;
            v8 = (char *)((char *)L"Pause" - (char *)v42);
            v9 = 6LL;
            do
            {
              v10 = v9 - 1;
              if ( v9 == 1 )
                break;
              v11 = *(_WORD *)((char *)v7 + (_QWORD)v8);
              if ( !v11 )
                break;
              *v7 = v11;
              --v9;
              ++v7;
            }
            while ( v10 );
            goto LABEL_12;
          }
          goto LABEL_66;
        }
        v6 = 0;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    (__int64)&v42,
                    4uLL) < 0 )
          goto LABEL_66;
        v13 = v42;
        v14 = (char *)((char *)L"Play" - (char *)v42);
        v15 = 5LL;
        do
        {
          v16 = v15 - 1;
          if ( v15 == 1 )
            break;
          v17 = *(_WORD *)((char *)v13 + (_QWORD)v14);
          if ( !v17 )
            break;
          *v13 = v17;
          --v15;
          ++v13;
        }
        while ( v16 );
      }
      else if ( (SystemTimeAsFileTime.dwLowDateTime & 1) != 0 )
      {
        a2 = 0;
        v6 = 0;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    (__int64)&v42,
                    4uLL) < 0 )
          goto LABEL_66;
        v13 = v42;
        v18 = (char *)((char *)L"Play" - (char *)v42);
        v15 = 5LL;
        do
        {
          v19 = v15 - 1;
          if ( v15 == 1 )
            break;
          v20 = *(_WORD *)((char *)v13 + (_QWORD)v18);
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
        if ( (SystemTimeAsFileTime.dwLowDateTime & 2) != 0 )
        {
          a2 = 1;
          v6 = 1;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      (__int64)&v42,
                      5uLL) >= 0 )
          {
            v7 = v42;
            v21 = (char *)((char *)L"Pause" - (char *)v42);
            v9 = 6LL;
            do
            {
              v22 = v9 - 1;
              if ( v9 == 1 )
                break;
              v23 = *(_WORD *)((char *)v7 + (_QWORD)v21);
              if ( !v23 )
                break;
              *v7 = v23;
              --v9;
              ++v7;
            }
            while ( v22 );
LABEL_12:
            v43 = 5LL;
            v12 = v7 - 1;
            if ( v9 )
              v12 = v7;
LABEL_65:
            *v12 = 0;
          }
LABEL_66:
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
              v40 = *(_QWORD *)&SystemTimeAsFileTime + 10000000LL;
              SystemTimeAsFileTime.dwLowDateTime += 10000000;
              SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v40);
              CTransportControlsElement::SetPlayPauseButtonState(a1[1], v6, v5);
              SetThreadpoolTimer(a1[2], &SystemTimeAsFileTime, 0, 0);
            }
          }
          Capabilities = CTransportControlsManager::_SendAppCommand(a1, a2);
          goto LABEL_71;
        }
        if ( (SystemTimeAsFileTime.dwLowDateTime & 4) == 0 )
        {
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      (__int64)&v42,
                      5uLL) >= 0 )
          {
            v27 = v42;
            v28 = (char *)((char *)L"Error" - (char *)v42);
            v29 = 6LL;
            do
            {
              v30 = v29 - 1;
              if ( v29 == 1 )
                break;
              v31 = *(_WORD *)((char *)v27 + (_QWORD)v28);
              if ( !v31 )
                break;
              *v27 = v31;
              --v29;
              ++v27;
            }
            while ( v30 );
            v43 = 5LL;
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
        a2 = 2;
        v6 = 1;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    (__int64)&v42,
                    4uLL) < 0 )
          goto LABEL_66;
        v13 = v42;
        v24 = (char *)((char *)L"Stop" - (char *)v42);
        v15 = 5LL;
        do
        {
          v25 = v15 - 1;
          if ( v15 == 1 )
            break;
          v26 = *(_WORD *)((char *)v13 + (_QWORD)v24);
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
      if ( (SystemTimeAsFileTime.dwLowDateTime & 1) == 0 )
        goto LABEL_71;
      v6 = 0;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)&v42,
                  4uLL) < 0 )
        goto LABEL_66;
      v13 = v42;
      v36 = (char *)((char *)L"Play" - (char *)v42);
      v15 = 5LL;
      do
      {
        v37 = v15 - 1;
        if ( v15 == 1 )
          break;
        v38 = *(_WORD *)((char *)v13 + (_QWORD)v36);
        if ( !v38 )
          break;
        *v13 = v38;
        --v15;
        ++v13;
      }
      while ( v37 );
    }
    v43 = 4LL;
    v12 = v13 - 1;
    if ( v15 )
      v12 = v13;
    goto LABEL_65;
  }
LABEL_72:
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
LABEL_76:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
  return (unsigned int)Capabilities;
}
