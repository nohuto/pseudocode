/*
 * XREFs of ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140010B20
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400278D4 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x14000D470 (-IsFirstInteractiveSession@@YAKPEAH@Z.c)
 *     ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z @ 0x140011380 (-Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140012A5C (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140027890 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x14004FC80 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140054674 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CSession::Initialize(CSession *this, struct CGlobalStore *a2)
{
  const wchar_t **v4; // r14
  unsigned int v5; // edi
  unsigned int InteractiveSession; // eax
  LPWSTR CommandLineW; // rbx
  WCHAR *v8; // r12
  __int64 v9; // rbx
  unsigned __int16 **v10; // rax
  int v11; // ebx
  HANDLE v12; // rax
  HANDLE v13; // rax
  int v14; // ebx
  HANDLE v15; // rax
  CSession *v16; // rcx
  __int64 v17; // rdx
  const wchar_t *v18; // rbx
  __int64 v19; // rax
  unsigned __int64 v20; // rbx
  unsigned __int16 *v21; // rax
  HANDLE EventW; // rax
  LPWSTR v23; // rax
  int v25; // [rsp+34h] [rbp-264h] BYREF
  int v26; // [rsp+38h] [rbp-260h] BYREF
  const wchar_t **v27; // [rsp+40h] [rbp-258h]
  WCHAR Filename[264]; // [rsp+50h] [rbp-248h] BYREF

  v4 = 0LL;
  v27 = 0LL;
  v25 = 0;
  v5 = CDataStoreObject::Initialize(this);
  if ( v5 )
    goto LABEL_73;
  InteractiveSession = IsFirstInteractiveSession((int *)this + 43);
  v5 = InteractiveSession;
  if ( InteractiveSession )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_73;
    }
    v17 = 13LL;
    goto LABEL_26;
  }
  CommandLineW = GetCommandLineW();
  v26 = 0;
  GetModuleFileNameW(0LL, Filename, 0x104u);
  v8 = Filename;
  if ( *CommandLineW )
    v8 = CommandLineW;
  Parse_Cmdline((const unsigned __int16 *)v8, 0LL, 0LL, &v25, &v26);
  v9 = v25;
  if ( (unsigned int)(v25 - 1) > 0x63 || (unsigned int)(v26 - 2) > 0x27FE )
  {
    SetLastError(0x216u);
    goto LABEL_29;
  }
  v10 = (unsigned __int16 **)LocalAlloc(v5 + 64, v26 + 8LL * v25);
  v4 = (const wchar_t **)v10;
  if ( !v10 )
  {
    SetLastError(8u);
LABEL_29:
    v27 = 0LL;
    v4 = 0LL;
    goto LABEL_11;
  }
  if ( !(unsigned int)Parse_Cmdline((const unsigned __int16 *)v8, v10, (unsigned __int16 *)&v10[v9], &v25, &v26) )
  {
    LocalFree(v4);
    v4 = 0LL;
  }
  v27 = v4;
  LODWORD(v9) = v25;
LABEL_11:
  if ( !v4 )
  {
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_73;
    }
    v17 = 14LL;
    goto LABEL_26;
  }
  v11 = v9 - 1;
  if ( !v11 )
  {
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    if ( !CGlobalStore::RegQueryWinlogonDWORD(a2, L"SimulateDebugSession", 0) )
      goto LABEL_14;
    v18 = L"Debug";
    goto LABEL_64;
  }
  v14 = v11 - 1;
  if ( v14 )
  {
    if ( v14 != 1 )
      goto LABEL_56;
    if ( !_wcsicmp(v4[1], L"-type") )
    {
      v18 = L"EHome";
      if ( !_wcsicmp(v4[2], L"EHome") )
      {
        *((_DWORD *)this + 37) = 1;
LABEL_65:
        *((_QWORD *)this + 19) = v18;
        goto LABEL_14;
      }
      if ( !_wcsicmp(v4[2], L"RAIL") )
      {
        *((_DWORD *)this + 37) = 2;
        *((_QWORD *)this + 19) = L"Rail";
        goto LABEL_14;
      }
      v18 = L"Debug";
      if ( !_wcsicmp(v4[2], L"Debug") )
      {
LABEL_64:
        *((_DWORD *)this + 37) = 3;
        goto LABEL_65;
      }
    }
    if ( _wcsicmp(v4[1], L"-UserSwitch") )
    {
LABEL_56:
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v23 = GetCommandLineW();
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, v23);
      }
      v5 = 1639;
      goto LABEL_73;
    }
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    *((_DWORD *)this + 59) = 1;
    v19 = -1LL;
    do
      ++v19;
    while ( v4[2][v19] );
    v20 = 2 * v19 + 2;
    v21 = (unsigned __int16 *)WLAlloc(v20);
    *((_QWORD *)this + 30) = v21;
    if ( v21 )
    {
      StringCbCopyW(v21, v20, v4[2]);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          16LL,
          &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids,
          *((_QWORD *)this + 30));
      }
    }
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 32) = EventW;
    if ( EventW )
      goto LABEL_14;
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_73;
    }
    v17 = 17LL;
LABEL_26:
    WPP_SF_D(*((_QWORD *)v16 + 2), v17, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, InteractiveSession);
    goto LABEL_73;
  }
  if ( !_wcsicmp(v4[1], L"-SpecialSession") )
  {
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    *((_DWORD *)this + 58) = 1;
    v15 = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 32) = v15;
    if ( !v15 )
    {
      InteractiveSession = GetLastError();
      v5 = InteractiveSession;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_73;
      }
      v17 = 15LL;
      goto LABEL_26;
    }
  }
LABEL_14:
  v12 = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 35) = v12;
  if ( !v12 )
  {
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_73;
    }
    v17 = 19LL;
    goto LABEL_26;
  }
  v13 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 37) = v13;
  if ( v13 )
  {
    *((_DWORD *)this + 72) = PowerDeterminePlatformRoleEx(2LL);
    *((_QWORD *)this + 10) = a2;
    *((_QWORD *)a2 + 32) = this;
    goto LABEL_73;
  }
  InteractiveSession = GetLastError();
  v5 = InteractiveSession;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v17 = 20LL;
    goto LABEL_26;
  }
LABEL_73:
  if ( v4 )
    LocalFree(v4);
  return v5;
}
