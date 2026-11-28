/*
 * XREFs of TcpSetAllGlobalExParameters @ 0x1C0132F80
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     TcpUpdateGlobalExParameters @ 0x1C0133580 (TcpUpdateGlobalExParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C0133A14 (TcpValidateGlobalExParameters.c)
 */

__int64 __fastcall TcpSetAllGlobalExParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  unsigned __int16 v7; // dx
  __int64 v8; // rsi
  __int16 *v9; // rdx
  __int16 *v10; // rcx
  __int16 v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+24h] [rbp-14h]
  __int16 v13; // [rsp+28h] [rbp-10h]
  char v14; // [rsp+2Ah] [rbp-Eh]
  bool v15; // [rsp+2Bh] [rbp-Dh]
  __int16 v16; // [rsp+2Ch] [rbp-Ch]

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( v1 )
  {
    v4 = v1 - 2;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
        return 3221225474LL;
      if ( v5 != 1 )
        return 3221225485LL;
    }
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
    return 3221225507LL;
  v7 = **(_WORD **)(a1 + 16);
  if ( v7 != 2 && v7 != 23 )
    return 3221225485LL;
  v8 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v7);
  if ( !v8 )
    return 2147483674LL;
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    v9 = &v11;
    v12 = 0;
    v15 = TcpIsServerSKU == 0;
    v11 = 3000;
    v13 = 256;
    v14 = 2;
    v16 = 257;
LABEL_18:
    TcpUpdateGlobalExParameters(v8, v9, 0LL);
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 40) >= 0x10u )
  {
    if ( !(unsigned __int8)TcpValidateGlobalExParameters(*(_QWORD *)(a1 + 32)) )
    {
      v2 = -1073741811;
      goto LABEL_20;
    }
    v9 = v10;
    goto LABEL_18;
  }
LABEL_20:
  InetDereferenceAf(v8);
  return v2;
}
