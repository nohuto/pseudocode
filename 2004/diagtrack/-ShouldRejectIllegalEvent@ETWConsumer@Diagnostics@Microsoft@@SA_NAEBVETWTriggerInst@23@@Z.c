/*
 * XREFs of ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x180051BF8
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18004F710 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022A37C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(
        const struct Microsoft::Diagnostics::ETWTriggerInst *a1)
{
  __int64 v3; // rdi
  _QWORD *v4; // rax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-11h] BYREF
  void *UserData; // [rsp+50h] [rbp+7h] BYREF
  int v7; // [rsp+58h] [rbp+Fh]
  int v8; // [rsp+5Ch] [rbp+13h]
  void *v9; // [rsp+60h] [rbp+17h]
  int v10; // [rsp+68h] [rbp+1Fh]
  int v11; // [rsp+6Ch] [rbp+23h]
  _DWORD *v12; // [rsp+70h] [rbp+27h]
  int v13; // [rsp+78h] [rbp+2Fh]
  int v14; // [rsp+7Ch] [rbp+33h]
  _QWORD *v15; // [rsp+80h] [rbp+37h]
  _DWORD v16[2]; // [rsp+88h] [rbp+3Fh] BYREF

  if ( (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a1 + 32LL))(a1) != -1 )
    return 0;
  if ( *(_DWORD *)&CallbackContext > 2u && (qword_18037A250 & 1) != 0 && (qword_18037A258 & 1) == qword_18037A258 )
  {
    v3 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a1 + 48LL))(a1)
                   + 32);
    v4 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a1 + 48LL))(a1)
                  + 16);
    if ( v4[3] >= 8uLL )
      v4 = (_QWORD *)*v4;
    v12 = v16;
    v13 = 2;
    v14 = 0;
    v15 = v4;
    v16[0] = (unsigned __int16)(2 * v3);
    v16[1] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 2;
    EventDescriptor.Keyword = 1LL;
    UserData = off_18037A248;
    v7 = *(unsigned __int16 *)off_18037A248;
    v8 = 2;
    v9 = &unk_18032ECAF;
    v10 = 66;
    v11 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return 1;
}
