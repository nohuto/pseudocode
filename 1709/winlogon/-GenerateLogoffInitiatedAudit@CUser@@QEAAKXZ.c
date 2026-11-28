/*
 * XREFs of ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x140018F68
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FDA0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 */

__int64 __fastcall CUser::GenerateLogoffInitiatedAudit(CUser *this)
{
  DWORD LastError; // ebx
  int v3; // eax
  int v5; // [rsp+20h] [rbp-178h]
  int v6; // [rsp+20h] [rbp-178h]
  AUTHZ_AUDIT_EVENT_HANDLE hAuditEvent; // [rsp+68h] [rbp-130h] BYREF
  __int64 v8; // [rsp+70h] [rbp-128h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-120h] BYREF
  _QWORD v10[2]; // [rsp+80h] [rbp-118h] BYREF
  _BYTE *v11; // [rsp+90h] [rbp-108h]
  _BYTE v12[16]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v13; // [rsp+B0h] [rbp-E8h]
  unsigned __int16 v14[32]; // [rsp+140h] [rbp-58h] BYREF

  LastError = 0;
  v8 = 0LL;
  hAuditEvent = 0LL;
  v10[0] = 0LL;
  v10[1] = 0LL;
  v11 = 0LL;
  hMem = 0LL;
  memset_0(v12, 0, 0xA0uLL);
  v5 = *((_DWORD *)this + 32);
  StringCchPrintfW(v14, 0x20uLL, L"(0x%x,0x%x)", *((unsigned int *)this + 33), v5);
  v3 = AuthziInitializeAuditEventType(0LL, 2LL, 4647LL, 1LL, &v8);
  if ( v3 )
  {
    v11 = v12;
    LOWORD(v6) = 1;
    v3 = AuthziInitializeAuditParams(1LL, v10, &hMem, L"Security", v6, 13, *((_QWORD *)this + 16));
    if ( v3 )
    {
      v13 = *((_QWORD *)this + 20);
      v3 = AuthziInitializeAuditEvent(
             0LL,
             0LL,
             v8,
             v10,
             0LL,
             -1,
             &pPassword,
             &pPassword,
             &pPassword,
             &pPassword,
             &hAuditEvent);
      if ( v3 )
        v3 = AuthziLogAuditEvent(0LL, hAuditEvent, 0LL);
    }
  }
  if ( !v3 )
    LastError = GetLastError();
  if ( hAuditEvent )
    AuthzFreeAuditEvent(hAuditEvent);
  if ( v8 )
    AuthziFreeAuditEventType();
  if ( hMem )
    LocalFree(hMem);
  return LastError;
}
