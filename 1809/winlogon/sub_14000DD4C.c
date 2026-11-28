/*
 * XREFs of sub_14000DD4C @ 0x14000DD4C
 * Callers:
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_14000DD4C(__int64 a1)
{
  DWORD LastError; // ebx
  int v3; // eax
  int v5; // [rsp+20h] [rbp-178h]
  int v6; // [rsp+20h] [rbp-178h]
  AUTHZ_AUDIT_EVENT_HANDLE hAuditEvent; // [rsp+68h] [rbp-130h] BYREF
  __int64 v8; // [rsp+70h] [rbp-128h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-120h] BYREF
  _QWORD v10[2]; // [rsp+80h] [rbp-118h] BYREF
  _QWORD *v11; // [rsp+90h] [rbp-108h]
  _QWORD v12[20]; // [rsp+A0h] [rbp-F8h] BYREF
  _BYTE v13[64]; // [rsp+140h] [rbp-58h] BYREF

  LastError = 0;
  v8 = 0LL;
  hAuditEvent = 0LL;
  v10[0] = 0LL;
  v10[1] = 0LL;
  v11 = 0LL;
  hMem = 0LL;
  memset(v12, 0, sizeof(v12));
  v5 = *(_DWORD *)(a1 + 128);
  sub_1400221D0(v13, 32LL, L"(0x%x,0x%x)", *(unsigned int *)(a1 + 132), v5);
  v3 = AuthziInitializeAuditEventType(0LL, 2LL, 4647LL, 1LL, &v8);
  if ( v3 )
  {
    v11 = v12;
    LOWORD(v6) = 1;
    v3 = AuthziInitializeAuditParams(1LL, v10, &hMem, L"Security", v6, 13, *(_QWORD *)(a1 + 128));
    if ( v3 )
    {
      v12[2] = *(_QWORD *)(a1 + 160);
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
