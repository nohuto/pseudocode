/*
 * XREFs of sub_1400205F0 @ 0x1400205F0
 * Callers:
 *     sub_140020290 @ 0x140020290 (sub_140020290.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 */

__int64 __fastcall sub_1400205F0(LPCWCH lpWideCharStr)
{
  int v2; // esi
  CHAR *v4; // rbx
  UUID *v5; // rdi
  char v6; // al
  int v7; // ecx
  unsigned __int32 Pointer; // ebx
  CLIENT_CALL_RETURN v9; // rax
  _QWORD *v10; // rcx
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
  v16 = qword_1400AA610;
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
    if ( _isascii((unsigned __int8)*v4) && isupper((unsigned __int8)*v4) )
    {
      v7 = (unsigned __int8)*v4++;
      v6 = tolower(v7);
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
    v10 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_27;
    }
    v11 = 93LL;
  }
  else
  {
    Pointer = RpcBindingBind(0LL, *((RPC_BINDING_HANDLE *)lpWideCharStr + 70), &unk_140082180);
    if ( Pointer )
    {
      v10 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_27;
      }
      v11 = 94LL;
    }
    else
    {
      v2 = 1;
      v9.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_140082150, 0, 0LL, *((_QWORD *)lpWideCharStr + 70)).Pointer;
      Pointer = (unsigned __int32)v9.Pointer;
      v19.Pointer = v9.Pointer;
      v10 = off_1400A5178;
      if ( !LODWORD(v9.Pointer)
        || off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_27;
      }
      v11 = 96LL;
    }
  }
  sub_140055C28(v10[2], v11, &unk_14008B728, Pointer);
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
