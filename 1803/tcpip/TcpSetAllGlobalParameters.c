/*
 * XREFs of TcpSetAllGlobalParameters @ 0x1C00ED2A0
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpDefaultGlobalParameters @ 0x1C00EB794 (TcpDefaultGlobalParameters.c)
 *     TcpUpdateGlobalParameters @ 0x1C00ED8DC (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalParameters @ 0x1C00EDD24 (TcpValidateGlobalParameters.c)
 */

__int64 __fastcall TcpSetAllGlobalParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  unsigned __int16 v7; // dx
  __int64 v8; // rdx
  __int64 v9; // rsi
  _BYTE *v10; // rdx
  _BYTE *v11; // rcx
  _BYTE v12[56]; // [rsp+20h] [rbp-38h] BYREF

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
    memset(v12, 255, 0x30uLL);
    TcpDefaultGlobalParameters((__int64)v12);
    v10 = v12;
LABEL_18:
    TcpUpdateGlobalParameters(v9, v10);
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 40) >= 0x30u )
  {
    if ( !(unsigned __int8)TcpValidateGlobalParameters(*(_QWORD *)(a1 + 32)) )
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
