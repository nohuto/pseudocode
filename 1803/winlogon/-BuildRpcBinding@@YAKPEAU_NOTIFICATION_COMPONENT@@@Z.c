/*
 * XREFs of ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140057F90
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400588F0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_SD @ 0x140029BB8 (WPP_SF_SD.c)
 */

__int64 __fastcall BuildRpcBinding(LPCWCH lpWideCharStr)
{
  int v1; // r15d
  RPC_BINDING_HANDLE *v2; // r12
  CHAR *v4; // rbx
  UUID *v5; // r14
  int v6; // ecx
  char v7; // al
  unsigned __int32 Pointer; // ebx
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  CLIENT_CALL_RETURN v11; // rax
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

  v1 = 0;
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
  v2 = (RPC_BINDING_HANDLE *)(lpWideCharStr + 280);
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
      v6 = (unsigned __int8)*v4++;
      v7 = _tolower(v6);
    }
    else
    {
      v7 = *v4++;
    }
    LOBYTE(v5->Data1) = v7;
    v5 = (UUID *)((char *)v5 + 1);
  }
  Template.Flags = 1;
  Template.ObjectUuid = v22;
  Pointer = RpcBindingCreateW(&Template, &Security, &Options, v2);
  if ( Pointer )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_28;
    }
    v10 = 93;
  }
  else
  {
    Pointer = RpcBindingBind(0LL, *((RPC_BINDING_HANDLE *)lpWideCharStr + 70), &unk_14006E000);
    if ( Pointer )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_28;
      }
      v10 = 94;
    }
    else
    {
      v1 = 1;
      v11.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330, 0, 0LL, *((_QWORD *)lpWideCharStr + 70)).Pointer;
      Pointer = (unsigned __int32)v11.Pointer;
      v19.Pointer = v11.Pointer;
      v9 = WPP_GLOBAL_Control;
      if ( !LODWORD(v11.Pointer)
        || WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_28;
      }
      v10 = 96;
    }
  }
  WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, Pointer);
LABEL_28:
  if ( Pointer && *((_QWORD *)lpWideCharStr + 70) )
  {
    if ( v1 )
      RpcBindingUnbind(*((RPC_BINDING_HANDLE *)lpWideCharStr + 70));
    RpcBindingFree((RPC_BINDING_HANDLE *)lpWideCharStr + 70);
  }
  return Pointer;
}
