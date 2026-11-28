/*
 * XREFs of ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18007DBFC
 * Callers:
 *     SubscribeStateChangeNotification @ 0x18007DBB0 (SubscribeStateChangeNotification.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000D064 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::Subscribe(char *CallbackContext, void (*a2)(void *), void *a3)
{
  char *v3; // rbx
  WNF_STATE_NAME v4; // rdx
  NTSTATUS v5; // eax
  signed int v6; // eax
  __int64 v7; // rcx
  const struct _TlgProvider_t *v9; // rcx
  unsigned int v10; // ebx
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
             (void *)0x109,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)0xB7);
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
  v9 = (const struct _TlgProvider_t *)wil::details::static_lazy<StateManagerTelemetry>::get(
                                        v7,
                                        (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v9 > 5u
    && (*((_QWORD *)v9 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v9 + 3) & 0x400000000000LL) == *((_QWORD *)v9 + 3) )
  {
    v15 = 0;
    v18 = 0;
    v13 = &v11;
    v14 = 4;
    v16 = v3;
    v17 = 8;
    TlgWrite(v9, &unk_180233FC2, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v10 = (unsigned int)v11;
  if ( (int)v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x105,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)(unsigned int)v11);
  return v10;
}
