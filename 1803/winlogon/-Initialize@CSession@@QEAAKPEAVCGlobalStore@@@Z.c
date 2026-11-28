/*
 * XREFs of ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140030A38
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004FFE0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140011D80 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x1400133BC (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140017560 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x140050524 (-IsFirstInteractiveSession@@YAKPEAH@Z.c)
 *     ?TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z @ 0x140051F40 (-TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CSession::Initialize(CSession *this, struct CGlobalStore *a2)
{
  const wchar_t **v4; // r14
  unsigned int v5; // ebx
  DWORD InteractiveSession; // eax
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  const unsigned __int16 *CommandLineW; // rax
  unsigned __int16 **v10; // rax
  const wchar_t *v11; // rdi
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  unsigned __int16 *v14; // rax
  HANDLE v15; // rax
  const wchar_t *v16; // rax
  HANDLE EventW; // rax
  HANDLE v18; // rax
  HANDLE v19; // rax
  int v21; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  v21 = 0;
  v5 = CDataStoreObject::Initialize(this);
  if ( v5 )
    goto LABEL_61;
  InteractiveSession = IsFirstInteractiveSession((int *)this + 43);
  v5 = InteractiveSession;
  if ( InteractiveSession )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v8 = 13;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids, InteractiveSession);
      goto LABEL_61;
    }
    goto LABEL_61;
  }
  CommandLineW = (const unsigned __int16 *)GetCommandLineW();
  v10 = TempCommandLineToArgvW(CommandLineW, &v21);
  v4 = (const wchar_t **)v10;
  if ( v10 )
  {
    switch ( v21 )
    {
      case 1:
        *((_DWORD *)this + 37) = 0;
        *((_QWORD *)this + 19) = 0LL;
        if ( !(unsigned int)CGlobalStore::RegQueryWinlogonDWORD(a2, L"SimulateDebugSession", 0) )
          goto LABEL_50;
        v11 = L"Debug";
        break;
      case 2:
        if ( !_wcsicmp(v10[1], L"-SpecialSession") )
        {
          *((_DWORD *)this + 37) = 0;
          *((_QWORD *)this + 19) = 0LL;
          *((_DWORD *)this + 58) = 1;
          EventW = CreateEventW(0LL, 0, 0, 0LL);
          *((_QWORD *)this + 33) = EventW;
          if ( !EventW )
          {
            InteractiveSession = GetLastError();
            v5 = InteractiveSession;
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v8 = 15;
              goto LABEL_7;
            }
            goto LABEL_61;
          }
        }
        goto LABEL_50;
      case 3:
        if ( _wcsicmp(v10[1], L"-type") )
          goto LABEL_66;
        v11 = L"EHome";
        if ( !_wcsicmp(v4[2], L"EHome") )
        {
          *((_DWORD *)this + 37) = 1;
LABEL_49:
          *((_QWORD *)this + 19) = v11;
          goto LABEL_50;
        }
        if ( !_wcsicmp(v4[2], L"RAIL") )
        {
          *((_DWORD *)this + 37) = 2;
          *((_QWORD *)this + 19) = L"Rail";
          goto LABEL_50;
        }
        v11 = L"Debug";
        if ( _wcsicmp(v4[2], L"Debug") )
        {
LABEL_66:
          if ( !_wcsicmp(v4[1], L"-UserSwitch") )
          {
            *((_DWORD *)this + 37) = 0;
            *((_QWORD *)this + 19) = 0LL;
            *((_DWORD *)this + 59) = 1;
            v12 = -1LL;
            do
              ++v12;
            while ( v4[2][v12] );
            v13 = 2 * v12 + 2;
            v14 = (unsigned __int16 *)WLAlloc(v13);
            *((_QWORD *)this + 31) = v14;
            if ( v14 )
            {
              StringCbCopyW(v14, v13, (size_t *)v4[2]);
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x10u,
                  (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
                  *((const wchar_t **)this + 31));
              }
            }
            v15 = CreateEventW(0LL, 0, 0, 0LL);
            *((_QWORD *)this + 33) = v15;
            if ( !v15 )
            {
              InteractiveSession = GetLastError();
              v5 = InteractiveSession;
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v8 = 17;
                goto LABEL_7;
              }
              goto LABEL_61;
            }
LABEL_50:
            v18 = CreateEventW(0LL, 1, 0, 0LL);
            *((_QWORD *)this + 36) = v18;
            if ( v18 )
            {
              v19 = CreateEventW(0LL, 0, 0, 0LL);
              *((_QWORD *)this + 38) = v19;
              if ( v19 )
              {
                *((_DWORD *)this + 74) = PowerDeterminePlatformRoleEx(2LL);
                *((_QWORD *)this + 10) = a2;
                *((_QWORD *)a2 + 32) = this;
              }
              else
              {
                InteractiveSession = GetLastError();
                v5 = InteractiveSession;
                v7 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v8 = 20;
                  goto LABEL_7;
                }
              }
            }
            else
            {
              InteractiveSession = GetLastError();
              v5 = InteractiveSession;
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v8 = 19;
                goto LABEL_7;
              }
            }
            goto LABEL_61;
          }
          goto LABEL_35;
        }
        break;
      default:
LABEL_35:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = (const wchar_t *)GetCommandLineW();
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12u,
            (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
            v16);
        }
        v5 = 1639;
        goto LABEL_61;
    }
    *((_DWORD *)this + 37) = 3;
    goto LABEL_49;
  }
  InteractiveSession = GetLastError();
  v5 = InteractiveSession;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 14;
    goto LABEL_7;
  }
LABEL_61:
  if ( v4 )
    LocalFree(v4);
  return v5;
}
