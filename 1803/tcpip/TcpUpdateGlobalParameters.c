/*
 * XREFs of TcpUpdateGlobalParameters @ 0x1C00ED8DC
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00EC6B8 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalParameters @ 0x1C00ED2A0 (TcpSetAllGlobalParameters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qccccccccqqqqqccqq @ 0x1C00EAE1C (McTemplateK0qccccccccqqqqqccqq.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0103DD8 (OlmUpdateTcpGlobalParameters.c)
 */

NTSTATUS __fastcall TcpUpdateGlobalParameters(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // bp
  int v4; // edi
  char v5; // cl
  char v6; // r8
  char v7; // si
  char v8; // al
  char v9; // al
  char v10; // al
  char v11; // al
  char v12; // al
  char v13; // al
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  char v19; // al
  char v20; // al
  char v21; // al
  char v22; // al
  int v23; // eax
  int v24; // eax
  int v25; // eax
  NTSTATUS result; // eax
  __int64 v27; // rdx
  __int64 v28; // r8

  v2 = *(_BYTE *)(a1 + 160);
  v4 = 0;
  v5 = byte_1C01E4B10;
  v6 = byte_1C01E4B10;
  v7 = *(_BYTE *)(a1 + 196);
  if ( *(_BYTE *)a2 != 0xFF )
    *(_BYTE *)(a1 + 156) = *(_BYTE *)a2 != 0;
  v8 = *(_BYTE *)(a2 + 1);
  if ( v8 != -1 )
    *(_BYTE *)(a1 + 157) = v8 != 0;
  v9 = *(_BYTE *)(a2 + 2);
  if ( v9 != -1 )
    *(_BYTE *)(a1 + 158) = v9 != 0;
  v10 = *(_BYTE *)(a2 + 3);
  if ( v10 != -1 )
    *(_BYTE *)(a1 + 159) = v10 != 0;
  v11 = *(_BYTE *)(a2 + 5);
  if ( v11 != -1 )
  {
    v5 = v11 == 0;
    byte_1C01E4B10 = v11 == 0;
  }
  v12 = *(_BYTE *)(a2 + 6);
  if ( v12 != -1 )
    *(_BYTE *)(a1 + 162) = v12 != 0;
  v13 = *(_BYTE *)(a2 + 7);
  if ( v13 != -1 )
    *(_BYTE *)(a1 + 163) = v13;
  v14 = *(_DWORD *)(a2 + 8);
  if ( v14 != -1 )
    *(_DWORD *)(a1 + 164) = v14;
  v15 = *(_DWORD *)(a2 + 12);
  if ( v15 != -1 )
    *(_DWORD *)(a1 + 168) = v15;
  v16 = *(_DWORD *)(a2 + 16);
  if ( v16 != -1 )
    *(_DWORD *)(a1 + 172) = v16;
  v17 = *(_DWORD *)(a2 + 20);
  if ( v17 != -1 )
    *(_DWORD *)(a1 + 176) = v17;
  v18 = *(_DWORD *)(a2 + 24);
  if ( v18 != -1 )
    *(_DWORD *)(a1 + 180) = v18;
  v19 = *(_BYTE *)(a2 + 28);
  if ( v19 != -1 )
    *(_BYTE *)(a1 + 184) = v19;
  v20 = *(_BYTE *)(a2 + 29);
  if ( v20 != -1 )
    *(_BYTE *)(a1 + 185) = v20 != 0;
  v21 = *(_BYTE *)(a2 + 40);
  if ( v21 != -1 )
    *(_BYTE *)(a1 + 196) = v21 != 0;
  v22 = *(_BYTE *)(a2 + 41);
  if ( v22 != -1 )
    *(_BYTE *)(a1 + 197) = v22 != 0;
  v23 = *(_DWORD *)(a2 + 44);
  if ( v23 != -1 )
    *(_DWORD *)(a1 + 200) = v23;
  v24 = *(_DWORD *)(a2 + 32);
  if ( v24 != -1 )
  {
    if ( v24 == -2 )
    {
      *(_DWORD *)(a1 + 188) = 3;
      *(_BYTE *)(a1 + 152) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 188) = v24;
      *(_BYTE *)(a1 + 152) = 1;
    }
  }
  v25 = *(_DWORD *)(a2 + 36);
  if ( v25 != -1 )
    *(_DWORD *)(a1 + 192) = v25;
  if ( v5 != v6 )
    (*((void (**)(void))TcpRssControl + 7))();
  if ( *(_BYTE *)(a1 + 196) != v7 )
    OlmUpdateTcpGlobalParameters(a1, 4LL);
  LOBYTE(v4) = *(_BYTE *)(a1 + 160) != v2;
  result = OlmUpdateTcpGlobalParameters(a1, (unsigned int)(v4 + 1));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10000000) != 0 )
    return McTemplateK0qccccccccqqqqqccqq(
             &MICROSOFT_TCPIP_PROVIDER_Context,
             v27,
             v28,
             *(unsigned __int16 *)(a1 + 24),
             *(_BYTE *)(a1 + 156),
             *(_BYTE *)(a1 + 157),
             *(_BYTE *)(a1 + 158),
             *(_BYTE *)(a1 + 160),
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
