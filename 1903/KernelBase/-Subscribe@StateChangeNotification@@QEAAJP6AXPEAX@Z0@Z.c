/*
 * XREFs of ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18007EB1C
 * Callers:
 *     SubscribeStateChangeNotification @ 0x18007E870 (SubscribeStateChangeNotification.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x1800DA914 (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 */

__int64 __fastcall StateChangeNotification::Subscribe(char *CallbackContext, void (*a2)(void *), void *a3)
{
  char *v3; // rbx
  WNF_STATE_NAME v4; // rdx
  NTSTATUS v5; // eax
  signed int v6; // eax
  const struct _TlgProvider_t *v7; // rax
  unsigned int v8; // ebx
  unsigned int CallbackContexta; // [rsp+20h] [rbp-88h]
  char *v11; // [rsp+40h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  char **v13; // [rsp+70h] [rbp-38h]
  int v14; // [rsp+78h] [rbp-30h]
  int v15; // [rsp+7Ch] [rbp-2Ch]
  char *v16; // [rsp+80h] [rbp-28h]
  int v17; // [rsp+88h] [rbp-20h]
  int v18; // [rsp+8Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( *((_QWORD *)CallbackContext + 3) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x12F,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)0xB7,
             CallbackContexta);
  v3 = CallbackContext + 16;
  *(_QWORD *)CallbackContext = a2;
  v4 = (WNF_STATE_NAME)*((_QWORD *)CallbackContext + 2);
  *((_QWORD *)CallbackContext + 1) = a3;
  v5 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)CallbackContext + 3,
         v4,
         0,
         StateChangeNotification::WnfCallBack,
         CallbackContext,
         0LL,
         0,
         1u);
  v6 = RtlNtStatusToDosErrorNoTeb(v5);
  if ( v6 > 0 )
    v6 = (unsigned __int16)v6 | 0x80070000;
  LODWORD(v11) = v6;
  if ( v6 >= 0 )
    return 0LL;
  v7 = StateManagerTelemetry::Provider();
  if ( *(_DWORD *)v7 > 5u
    && (*((_QWORD *)v7 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v7 + 3) & 0x400000000000LL) == *((_QWORD *)v7 + 3) )
  {
    v15 = 0;
    v18 = 0;
    v13 = &v11;
    v14 = 4;
    v16 = v3;
    v17 = 8;
    TlgWrite(v7, &unk_180239ACA, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v8 = (unsigned int)v11;
  if ( (int)v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12B,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)(unsigned int)v11);
  return v8;
}
