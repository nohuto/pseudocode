/*
 * XREFs of TcpSetAllGlobalExParameters @ 0x1C00FA1A0
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C002F574 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     TcpUpdateGlobalExParameters @ 0x1C00FA9E4 (TcpUpdateGlobalExParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C00FAE88 (TcpValidateGlobalExParameters.c)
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
  __int128 *v10; // rdx
  __int128 *v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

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
    v12 = 0LL;
    LOWORD(v12) = 1000;
    BYTE4(v12) = 0;
    BYTE11(v12) = TcpipIsServerSKU == 0;
    WORD4(v12) = 256;
    BYTE10(v12) = 4;
    WORD6(v12) = 257;
    BYTE14(v12) = 1;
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
