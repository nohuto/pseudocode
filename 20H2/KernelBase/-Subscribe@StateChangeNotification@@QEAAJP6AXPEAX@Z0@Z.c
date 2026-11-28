/*
 * XREFs of ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18008339C
 * Callers:
 *     SubscribeStateChangeNotification @ 0x180083350 (SubscribeStateChangeNotification.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180005D5C (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180006008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::Subscribe(_QWORD *CallbackContext, void (*a2)(void *), void *a3)
{
  PVOID *v4; // rcx
  WNF_STATE_NAME v5; // rdx
  NTSTATUS v6; // eax
  signed int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v11; // rcx
  const char *v12; // [rsp+30h] [rbp-31h]
  __int64 v13; // [rsp+38h] [rbp-29h]
  unsigned int v14; // [rsp+48h] [rbp-19h] BYREF
  __int64 v15; // [rsp+50h] [rbp-11h] BYREF
  char v16[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v17; // [rsp+78h] [rbp+17h]
  int v18; // [rsp+80h] [rbp+1Fh]
  int v19; // [rsp+84h] [rbp+23h]
  unsigned int *v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+90h] [rbp+2Fh]
  int v22; // [rsp+94h] [rbp+33h]
  char *v23; // [rsp+98h] [rbp+37h]
  int v24; // [rsp+A0h] [rbp+3Fh]
  int v25; // [rsp+A4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v4 = (PVOID *)(CallbackContext + 3);
  if ( *v4 )
    return 2147942583LL;
  *CallbackContext = a2;
  v5 = (WNF_STATE_NAME)CallbackContext[2];
  CallbackContext[1] = a3;
  v6 = RtlSubscribeWnfStateChangeNotification(
         v4,
         v5,
         0,
         StateChangeNotification::WnfCallBack,
         CallbackContext,
         0LL,
         0,
         1u);
  v7 = RtlNtStatusToDosErrorNoTeb(v6);
  v9 = v7;
  if ( v7 > 0 )
    v9 = (unsigned __int16)v7 | 0x80070000;
  if ( (v9 & 0x80000000) == 0 )
    return 0LL;
  v11 = wil::details::static_lazy<StateManagerTelemetry>::get(
          v8,
          _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v11 > 2u
    && (*(_QWORD *)(v11 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v11 + 24) & 0x400000000000LL) == *(_QWORD *)(v11 + 24) )
  {
    v25 = 0;
    v22 = 0;
    v19 = 0;
    v20 = &v14;
    v24 = 8;
    v17 = &v15;
    v18 = 8;
    v14 = v9;
    v15 = 0x1000000LL;
    v23 = (char *)(CallbackContext + 2);
    v21 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      v11,
      (unsigned __int8 *)dword_18027EC86,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  }
  LODWORD(v13) = *((_DWORD *)CallbackContext + 5);
  LODWORD(v12) = *((_DWORD *)CallbackContext + 4);
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x109,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)v9,
    (int)"RtlSubscribeWnfStateChangeNotification %lu:%lu",
    v12,
    v13);
  return v9;
}
