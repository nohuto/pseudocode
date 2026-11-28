/*
 * XREFs of ?ManagedHostMain@@YAXXZ @ 0x180174908
 * Callers:
 *     RunDll32Main @ 0x180176300 (RunDll32Main.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180003E14 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801096F0 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173FB0 (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_80e057d8f0b799a13dcd6a6ea9195521_::operator() @ 0x180174120 (_lambda_80e057d8f0b799a13dcd6a6ea9195521_--operator().c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18018D5D0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 */

// Hidden C++ exception states: #wind=2
void ManagedHostMain(void)
{
  const char *v0; // r9
  LPBYTE lpReserved2; // rbx
  const char *v2; // r9
  int v3; // eax
  char *v4; // [rsp+20h] [rbp-E0h] BYREF
  char **v5; // [rsp+28h] [rbp-D8h] BYREF
  char v6; // [rsp+30h] [rbp-D0h]
  HANDLE Handles[3]; // [rsp+38h] [rbp-C8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v9[8]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-30h]
  __int16 v11; // [rsp+E0h] [rbp-20h]
  __m128i v12; // [rsp+F0h] [rbp-10h]
  char v13; // [rsp+100h] [rbp+0h]
  __int64 v14; // [rsp+104h] [rbp+4h]
  __int16 v15; // [rsp+110h] [rbp+10h]
  __m128i v16; // [rsp+120h] [rbp+20h]
  __int16 v17; // [rsp+130h] [rbp+30h]
  __m128i v18; // [rsp+140h] [rbp+40h]
  __int16 v19; // [rsp+150h] [rbp+50h]
  __m128i v20; // [rsp+160h] [rbp+60h]
  __int128 v21; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_1803781D0, 0LL);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18031D83E);
  LODWORD(v4) = 0;
  v5 = &v4;
  v6 = 1;
  GetStartupInfoW(&StartupInfo);
  if ( StartupInfo.cbReserved2 != 40 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x383,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      v0);
    __debugbreak();
  }
  lpReserved2 = StartupInfo.lpReserved2;
  g_stopEvent = (HANDLE)*((_QWORD *)StartupInfo.lpReserved2 + 3);
  qword_180380968 = *((_QWORD *)StartupInfo.lpReserved2 + 2);
  qword_180380960 = (__int64)g_stopEvent;
  v21 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v9[0] = 0;
  v12 = si128;
  v11 = 0;
  v13 = 0;
  v14 = 0LL;
  v16 = si128;
  v15 = 0;
  v18 = si128;
  v17 = 0;
  v20 = si128;
  v19 = 0;
  LODWORD(v4) = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 5LL, v9);
  Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)v9);
  if ( (int)v4 >= 0 )
  {
    Handles[0] = g_stopEvent;
    Handles[1] = *((HANDLE *)lpReserved2 + 1);
    if ( WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF) > 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x39D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        v2);
      JUMPOUT(0x180174B23LL);
    }
    v3 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3A0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v3);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x390,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v4);
  }
  v6 = 0;
  lambda_80e057d8f0b799a13dcd6a6ea9195521_::operator()((int **)&v5);
}
