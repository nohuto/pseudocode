/*
 * XREFs of ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180087AB0
 * Callers:
 *     ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x180086160 (-HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180086288 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(
        Microsoft::Diagnostics::UserManager *this,
        __int32 a2)
{
  int v2; // eax
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *cData; // r9
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int32 v10; // [rsp+30h] [rbp-19h] BYREF
  int v11; // [rsp+38h] [rbp-11h] BYREF
  __int32 v12[4]; // [rsp+40h] [rbp-9h] BYREF
  char pData[32]; // [rsp+50h] [rbp+7h] BYREF
  int *v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  __int32 *v17; // [rsp+80h] [rbp+37h]
  int v18; // [rsp+88h] [rbp+3Fh]
  int v19; // [rsp+8Ch] [rbp+43h]

  v2 = *((_DWORD *)this + 50);
  v10 = a2;
  v11 = v2;
  _InterlockedExchange((volatile __int32 *)this + 50, a2);
  if ( a2 != v2 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
    {
      v16 = 0;
      v19 = 0;
      v14 = &v11;
      v17 = &v10;
      v15 = (int)cData;
      v18 = (int)cData;
      TlgWrite(v4, &unk_1802D427C, v5, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v7 = *((_QWORD *)this + 29);
    v8 = *((_QWORD *)this + 30);
    while ( v7 != v8 )
    {
      v9 = *(_QWORD *)(v7 + 56);
      v12[0] = v10;
      if ( !v9 )
      {
        std::_Xbad_function_call();
        JUMPOUT(0x180087BB7LL);
      }
      (*(void (__fastcall **)(__int64, __int32 *))(*(_QWORD *)v9 + 16LL))(v9, v12);
      v7 += 64LL;
    }
  }
}
