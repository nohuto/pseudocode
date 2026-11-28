/*
 * XREFs of ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001A4B0
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x14001A150 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_SD @ 0x14005E0F0 (WPP_SF_SD.c)
 */

__int64 __fastcall BuildRpcBinding(LPCWCH lpWideCharStr)
{
  int v2; // esi
  CHAR *v4; // rbx
  UUID *v5; // rdi
  char v6; // al
  int v7; // ecx
  unsigned __int32 Pointer; // ebx
  CLIENT_CALL_RETURN v9; // rax
  CMachine *v10; // rcx
  __int64 v11; // rdx
  void *v12; // rcx
  _DWORD v13[3]; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v14; // [rsp+6Ch] [rbp-ECh]
  __int64 v15; // [rsp+78h] [rbp-E0h]
  PSID v16; // [rsp+80h] [rbp-D8h]
  int v17; // [rsp+88h] [rbp-D0h]
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+90h] [rbp-C8h] BYREF
  CLIENT_CALL_RETURN v19; // [rsp+B8h] [rbp-A0h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+C0h] [rbp-98h] BYREF
  RPC_BINDING_HANDLE_OPTIONS_V1 Options; // [rsp+F8h] [rbp-60h] BYREF
  UUID v22; // [rsp+108h] [rbp-50h] BYREF
  CHAR MultiByteStr[24]; // [rsp+118h] [rbp-40h] BYREF

  v2 = 0;
  *(_QWORD *)&Template.Version = 1LL;
  Template.ProtocolSequence = 3;
  memset(&Template.NetworkAddress, 0, 40);
  v13[0] = 4;
  v13[1] = 1;
  v13[2] = 1;
  v14 = 3LL;
  v15 = 0LL;
  v16 = g_pSidSystem;
  v17 = 0;
  Security.Version = 1;
  Security.ServerPrincName = 0LL;
  Security.AuthnLevel = 6;
  Security.AuthnSvc = 10;
  Security.AuthIdentity = 0LL;
  Security.SecurityQos = (RPC_SECURITY_QOS *)v13;
  *(_QWORD *)&Options.Version = 1LL;
  *(_QWORD *)&Options.ComTimeout = 5LL;
  if ( *((_QWORD *)lpWideCharStr + 70) )
    return 0LL;
  if ( !WideCharToMultiByte(0, 0, lpWideCharStr, -1, MultiByteStr, 17, 0LL, 0LL) )
    return 1610LL;
  v4 = MultiByteStr;
  v5 = &v22;
  v22 = (UUID)0LL;
  while ( *v4 )
  {
    if ( __isascii((unsigned __int8)*v4) && isupper((unsigned __int8)*v4) )
    {
      v7 = (unsigned __int8)*v4++;
      v6 = _tolower(v7);
    }
    else
    {
      v6 = *v4++;
    }
    LOBYTE(v5->Data1) = v6;
    v5 = (UUID *)((char *)v5 + 1);
  }
  Template.Flags = 1;
  Template.ObjectUuid = v22;
  Pointer = RpcBindingCreateW(&Template, &Security, &Options, (RPC_BINDING_HANDLE *)lpWideCharStr + 70);
  if ( Pointer )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_27;
    }
    v11 = 93LL;
  }
  else
  {
    Pointer = RpcBindingBind(0LL, *((RPC_BINDING_HANDLE *)lpWideCharStr + 70), &unk_14008C0C0);
    if ( Pointer )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_27;
      }
      v11 = 94LL;
    }
    else
    {
      v2 = 1;
      v9.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14008C090, 0, 0LL, *((_QWORD *)lpWideCharStr + 70)).Pointer;
      Pointer = (unsigned __int32)v9.Pointer;
      v19.Pointer = v9.Pointer;
      v10 = WPP_GLOBAL_Control;
      if ( !LODWORD(v9.Pointer)
        || WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_27;
      }
      v11 = 96LL;
    }
  }
  WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, Pointer);
LABEL_27:
  if ( Pointer )
  {
    v12 = (void *)*((_QWORD *)lpWideCharStr + 70);
    if ( v12 )
    {
      if ( v2 )
        RpcBindingUnbind(v12);
      RpcBindingFree((RPC_BINDING_HANDLE *)lpWideCharStr + 70);
    }
  }
  return Pointer;
}
