/*
 * XREFs of TcpSetAllGlobalExParameters @ 0x1C00ED190
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     TcpUpdateGlobalExParameters @ 0x1C00ED81C (TcpUpdateGlobalExParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C00EDCC8 (TcpValidateGlobalExParameters.c)
 */

__int64 __fastcall TcpSetAllGlobalExParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  unsigned __int16 v7; // dx
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int16 *v10; // rdx
  __int16 *v11; // rcx
  __int16 v12; // [rsp+20h] [rbp-18h] BYREF
  char v13; // [rsp+24h] [rbp-14h]
  __int16 v14; // [rsp+28h] [rbp-10h]
  char v15; // [rsp+2Ah] [rbp-Eh]
  bool v16; // [rsp+2Bh] [rbp-Dh]
  char v17; // [rsp+2Ch] [rbp-Ch]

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
  v9 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v7);
  if ( !v9 )
    return 2147483674LL;
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    v10 = &v12;
    v13 = 0;
    v16 = TcpIsServerSKU == 0;
    v12 = 3000;
    v14 = 256;
    v15 = 2;
    v17 = 1;
LABEL_18:
    TcpUpdateGlobalExParameters(v9, v10, 0LL);
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 40) >= 0x10u )
  {
    if ( !(unsigned __int8)TcpValidateGlobalExParameters(*(_QWORD *)(a1 + 32)) )
    {
      v2 = -1073741811;
      goto LABEL_20;
    }
    v10 = v11;
    goto LABEL_18;
  }
LABEL_20:
  InetDereferenceAf(v9, v8);
  return v2;
}
