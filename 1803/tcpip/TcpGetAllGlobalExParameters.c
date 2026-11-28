/*
 * XREFs of TcpGetAllGlobalExParameters @ 0x1C00EBC00
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 */

__int64 __fastcall TcpGetAllGlobalExParameters(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax
  unsigned __int16 v4; // dx
  __int64 v5; // rax
  _BYTE *v6; // rcx
  __int64 v7; // rcx

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
  }
  else if ( *(_DWORD *)(a1 + 24) >= 2u )
  {
    v4 = **(_WORD **)(a1 + 16);
    if ( v4 == 2 || v4 == 23 )
    {
      v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v4);
      if ( v5 )
      {
        if ( *(_DWORD *)(a1 + 80) )
        {
          v6 = *(_BYTE **)(a1 + 72);
          *(_DWORD *)(a1 + 80) = 1;
          *v6 = *(_BYTE *)(v5 + 224);
        }
        if ( *(_DWORD *)(a1 + 48) >= 0x10u )
        {
          v7 = *(_QWORD *)(a1 + 40);
          *(_DWORD *)(a1 + 48) = 16;
          *(_WORD *)v7 = *(_WORD *)(v5 + 208);
          *(_BYTE *)(v7 + 4) = *(_BYTE *)(v5 + 212);
          *(_BYTE *)(v7 + 8) = *(_BYTE *)(v5 + 216);
          *(_BYTE *)(v7 + 9) = *(_BYTE *)(v5 + 217);
          *(_BYTE *)(v7 + 10) = *(_BYTE *)(v5 + 218);
          *(_BYTE *)(v7 + 11) = *(_BYTE *)(v5 + 219);
          *(_BYTE *)(v7 + 12) = *(_BYTE *)(v5 + 220);
        }
        InetDereferenceAf(v5, v5);
        return 0LL;
      }
      else
      {
        return 3221225659LL;
      }
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    return 3221225990LL;
  }
  return result;
}
