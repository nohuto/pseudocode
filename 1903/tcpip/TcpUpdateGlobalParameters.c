/*
 * XREFs of TcpUpdateGlobalParameters @ 0x1C0135FF4
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00CA014 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalParameters @ 0x1C0135AB0 (TcpSetAllGlobalParameters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0quuuuuuuuqqqqquuqq @ 0x1C01341F4 (McTemplateK0quuuuuuuuqqqqquuqq.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C01483D0 (OlmUpdateTcpGlobalParameters.c)
 */

ULONG __fastcall TcpUpdateGlobalParameters(__int64 a1, __int64 a2)
{
  char v3; // cl
  char v4; // r8
  char v5; // di
  char v6; // al
  char v7; // al
  char v8; // al
  char v9; // al
  char v10; // al
  char v11; // al
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  char v17; // al
  char v18; // al
  char v19; // al
  char v20; // al
  int v21; // eax
  int v22; // eax
  int v23; // eax
  ULONG result; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // [rsp+38h] [rbp-80h]

  v3 = byte_1C0205910;
  v4 = byte_1C0205910;
  v5 = *(_BYTE *)(a1 + 196);
  if ( *(_BYTE *)a2 != 0xFF )
    *(_BYTE *)(a1 + 156) = *(_BYTE *)a2 != 0;
  v6 = *(_BYTE *)(a2 + 1);
  if ( v6 != -1 )
    *(_BYTE *)(a1 + 157) = v6 != 0;
  v7 = *(_BYTE *)(a2 + 2);
  if ( v7 != -1 )
    *(_BYTE *)(a1 + 158) = v7 != 0;
  v8 = *(_BYTE *)(a2 + 3);
  if ( v8 != -1 )
    *(_BYTE *)(a1 + 159) = v8 != 0;
  v9 = *(_BYTE *)(a2 + 5);
  if ( v9 != -1 )
  {
    v3 = v9 == 0;
    byte_1C0205910 = v9 == 0;
  }
  v10 = *(_BYTE *)(a2 + 6);
  if ( v10 != -1 )
    *(_BYTE *)(a1 + 162) = v10 != 0;
  v11 = *(_BYTE *)(a2 + 7);
  if ( v11 != -1 )
    *(_BYTE *)(a1 + 163) = v11;
  v12 = *(_DWORD *)(a2 + 8);
  if ( v12 != -1 )
    *(_DWORD *)(a1 + 164) = v12;
  v13 = *(_DWORD *)(a2 + 12);
  if ( v13 != -1 )
    *(_DWORD *)(a1 + 168) = v13;
  v14 = *(_DWORD *)(a2 + 16);
  if ( v14 != -1 )
    *(_DWORD *)(a1 + 172) = v14;
  v15 = *(_DWORD *)(a2 + 20);
  if ( v15 != -1 )
    *(_DWORD *)(a1 + 176) = v15;
  v16 = *(_DWORD *)(a2 + 24);
  if ( v16 != -1 )
    *(_DWORD *)(a1 + 180) = v16;
  v17 = *(_BYTE *)(a2 + 28);
  if ( v17 != -1 )
    *(_BYTE *)(a1 + 184) = v17;
  v18 = *(_BYTE *)(a2 + 29);
  if ( v18 != -1 )
    *(_BYTE *)(a1 + 185) = v18 != 0;
  v19 = *(_BYTE *)(a2 + 40);
  if ( v19 != -1 )
    *(_BYTE *)(a1 + 196) = v19 != 0;
  v20 = *(_BYTE *)(a2 + 41);
  if ( v20 != -1 )
    *(_BYTE *)(a1 + 197) = v20 != 0;
  v21 = *(_DWORD *)(a2 + 44);
  if ( v21 != -1 )
    *(_DWORD *)(a1 + 200) = v21;
  v22 = *(_DWORD *)(a2 + 32);
  if ( v22 != -1 )
  {
    if ( v22 == -2 )
    {
      *(_DWORD *)(a1 + 188) = 3;
      *(_BYTE *)(a1 + 152) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 188) = v22;
      *(_BYTE *)(a1 + 152) = 1;
    }
  }
  v23 = *(_DWORD *)(a2 + 36);
  if ( v23 != -1 )
    *(_DWORD *)(a1 + 192) = v23;
  if ( v3 != v4 )
    (*((void (**)(void))TcpRssControl + 7))();
  if ( *(_BYTE *)(a1 + 196) != v5 )
    OlmUpdateTcpGlobalParameters(a1, 3LL);
  result = OlmUpdateTcpGlobalParameters(a1, 1LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 0x10) != 0 )
    return McTemplateK0quuuuuuuuqqqqquuqq(
             (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
             v25,
             v26,
             *(unsigned __int16 *)(a1 + 24),
             *(_BYTE *)(a1 + 156),
             *(_BYTE *)(a1 + 157),
             *(_BYTE *)(a1 + 158),
             v27,
             *(_BYTE *)(a1 + 161),
             *(_BYTE *)(a1 + 159),
             *(_BYTE *)(a1 + 162),
             *(_BYTE *)(a1 + 163),
             *(_DWORD *)(a1 + 164),
             *(_DWORD *)(a1 + 168),
             *(_DWORD *)(a1 + 172),
             *(_DWORD *)(a1 + 176),
             *(_DWORD *)(a1 + 180),
             *(_BYTE *)(a1 + 184),
             *(_BYTE *)(a1 + 185),
             *(_DWORD *)(a1 + 188),
             *(_DWORD *)(a1 + 192));
  return result;
}
