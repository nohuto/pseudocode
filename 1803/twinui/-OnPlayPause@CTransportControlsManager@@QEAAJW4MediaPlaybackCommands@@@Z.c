/*
 * XREFs of ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803A73F8
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1803A1E48 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x1803A6754 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x1803A24A8 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1803A2580 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1803A9598 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1803AA2D8 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPlayPause(CTransportControlsElement **a1, unsigned int a2)
{
  int Capabilities; // edi
  unsigned __int8 v5; // r14
  bool v6; // r13
  _WORD *v7; // rdx
  char *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int16 v11; // r9
  _WORD *v12; // rcx
  char *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int16 v16; // r8
  _WORD *v17; // rax
  char *v18; // rax
  __int64 v19; // rdx
  __int16 v20; // r8
  char *v21; // rax
  __int64 v22; // r8
  __int16 v23; // r9
  _WORD *v24; // rax
  char *v25; // rax
  __int64 v26; // rdx
  __int16 v27; // r8
  _WORD *v28; // rdx
  char *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int16 v32; // r9
  _WORD *v33; // rax
  char v34; // si
  _WORD *v35; // rdx
  char *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  __int16 v39; // r9
  _WORD *v40; // rax
  _WORD *v41; // rcx
  char *v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int16 v45; // r8
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v47; // rcx
  _WORD *v49; // [rsp+20h] [rbp-20h] BYREF
  __int64 v50; // [rsp+28h] [rbp-18h]
  __int64 v51; // [rsp+30h] [rbp-10h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+40h] BYREF

  SystemTimeAsFileTime.dwLowDateTime = 0;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  Capabilities = CTransportControlsManager::_GetCapabilities(
                   (CTransportControlsManager *)a1,
                   (enum MediaPlaybackCapabilities *)&SystemTimeAsFileTime);
  if ( Capabilities >= 0 )
  {
    v5 = 0;
    v6 = (SystemTimeAsFileTime.dwLowDateTime & 3) != 0;
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        if ( a2 != 10 )
          goto LABEL_76;
        if ( (SystemTimeAsFileTime.dwLowDateTime & 0x400) != 0 )
        {
          v5 = (SystemTimeAsFileTime.dwLowDateTime & 2) != 0;
          if ( (SystemTimeAsFileTime.dwLowDateTime & 2) != 0 )
          {
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                        (__int64)&v49,
                        5uLL) >= 0 )
            {
              v7 = v49;
              v8 = (char *)((char *)L"Pause" - (char *)v49);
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
LABEL_34:
              v50 = 5LL;
              v24 = v7 - 1;
              if ( v9 )
                v24 = v7;
              *v24 = 0;
              goto LABEL_71;
            }
            goto LABEL_71;
          }
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      (__int64)&v49,
                      4uLL) < 0 )
            goto LABEL_71;
          v12 = v49;
          v13 = (char *)((char *)L"Play" - (char *)v49);
          v14 = 5LL;
          do
          {
            v15 = v14 - 1;
            if ( v14 == 1 )
              break;
            v16 = *(_WORD *)((char *)v12 + (_QWORD)v13);
            if ( !v16 )
              break;
            *v12 = v16;
            --v14;
            ++v12;
          }
          while ( v15 );
        }
        else if ( (SystemTimeAsFileTime.dwLowDateTime & 1) != 0 )
        {
          a2 = 0;
          v5 = 0;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      (__int64)&v49,
                      4uLL) < 0 )
            goto LABEL_71;
          v12 = v49;
          v18 = (char *)((char *)L"Play" - (char *)v49);
          v14 = 5LL;
          do
          {
            v19 = v14 - 1;
            if ( v14 == 1 )
              break;
            v20 = *(_WORD *)((char *)v12 + (_QWORD)v18);
            if ( !v20 )
              break;
            *v12 = v20;
            --v14;
            ++v12;
          }
          while ( v19 );
        }
        else
        {
          if ( (SystemTimeAsFileTime.dwLowDateTime & 2) != 0 )
          {
            a2 = 1;
            v5 = 1;
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                        (__int64)&v49,
                        5uLL) >= 0 )
            {
              v7 = v49;
              v21 = (char *)((char *)L"Pause" - (char *)v49);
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
              goto LABEL_34;
            }
LABEL_71:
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
                v47 = *(_QWORD *)&SystemTimeAsFileTime + 10000000LL;
                SystemTimeAsFileTime.dwLowDateTime += 10000000;
                SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v47);
                CTransportControlsElement::SetPlayPauseButtonState(a1[1], v5, v6);
                SetThreadpoolTimer(a1[2], &SystemTimeAsFileTime, 0, 0);
              }
            }
            Capabilities = CTransportControlsManager::_SendAppCommand(a1, a2);
            goto LABEL_76;
          }
          if ( (SystemTimeAsFileTime.dwLowDateTime & 4) == 0 )
          {
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                        (__int64)&v49,
                        5uLL) >= 0 )
            {
              v28 = v49;
              v29 = (char *)((char *)L"Error" - (char *)v49);
              v30 = 6LL;
              do
              {
                v31 = v30 - 1;
                if ( v30 == 1 )
                  break;
                v32 = *(_WORD *)((char *)v28 + (_QWORD)v29);
                if ( !v32 )
                  break;
                *v28 = v32;
                --v30;
                ++v28;
              }
              while ( v31 );
              v50 = 5LL;
              v33 = v28 - 1;
              if ( v30 )
                v33 = v28;
              *v33 = 0;
            }
LABEL_76:
            if ( Capabilities >= 0 )
              goto LABEL_81;
            goto LABEL_77;
          }
          a2 = 2;
          v5 = 1;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      (__int64)&v49,
                      4uLL) < 0 )
            goto LABEL_71;
          v12 = v49;
          v25 = (char *)((char *)L"Stop" - (char *)v49);
          v14 = 5LL;
          do
          {
            v26 = v14 - 1;
            if ( v14 == 1 )
              break;
            v27 = *(_WORD *)((char *)v12 + (_QWORD)v25);
            if ( !v27 )
              break;
            *v12 = v27;
            --v14;
            ++v12;
          }
          while ( v26 );
        }
        v50 = 4LL;
        v17 = v12 - 1;
        if ( v14 )
          v17 = v12;
        *v17 = 0;
        goto LABEL_71;
      }
      v34 = (SystemTimeAsFileTime.dwLowDateTime & 2) != 0;
      if ( (SystemTimeAsFileTime.dwLowDateTime & 2) != 0 )
      {
        v5 = 1;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    (__int64)&v49,
                    5uLL) >= 0 )
        {
          v35 = v49;
          v36 = (char *)((char *)L"Pause" - (char *)v49);
          v37 = 6LL;
          do
          {
            v38 = v37 - 1;
            if ( v37 == 1 )
              break;
            v39 = *(_WORD *)((char *)v35 + (_QWORD)v36);
            if ( !v39 )
              break;
            *v35 = v39;
            --v37;
            ++v35;
          }
          while ( v38 );
          v50 = 5LL;
          v40 = v35 - 1;
          if ( v37 )
            v40 = v35;
LABEL_69:
          *v40 = 0;
        }
      }
    }
    else
    {
      v34 = SystemTimeAsFileTime.dwLowDateTime & 1;
      if ( (SystemTimeAsFileTime.dwLowDateTime & 1) != 0 )
      {
        v5 = 0;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    (__int64)&v49,
                    4uLL) >= 0 )
        {
          v41 = v49;
          v42 = (char *)((char *)L"Play" - (char *)v49);
          v43 = 5LL;
          do
          {
            v44 = v43 - 1;
            if ( v43 == 1 )
              break;
            v45 = *(_WORD *)((char *)v41 + (_QWORD)v42);
            if ( !v45 )
              break;
            *v41 = v45;
            --v43;
            ++v41;
          }
          while ( v44 );
          v50 = 4LL;
          v40 = v41 - 1;
          if ( v43 )
            v40 = v41;
          goto LABEL_69;
        }
      }
    }
    if ( !v34 )
      goto LABEL_76;
    goto LABEL_71;
  }
LABEL_77:
  CTransportControlsElement::SetVisible(a1[1], 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      (__int64)&WPP_5a976f2d7f6d390147d43cec73868d16_Traceguids,
      Capabilities);
  }
LABEL_81:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
  return (unsigned int)Capabilities;
}
