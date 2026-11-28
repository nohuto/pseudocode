/*
 * XREFs of TcpGetAllPortPropertyParameters @ 0x1C00EBE50
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyGetAllParameters @ 0x1C00ECB8C (TcpPortPropertyGetAllParameters.c)
 */

__int64 __fastcall TcpGetAllPortPropertyParameters(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx

  v3 = *(_DWORD *)(a1 + 32);
  v4 = 0;
  if ( v3 )
  {
    v4 = -1073741811;
    if ( (unsigned int)(v3 - 1) <= 1 )
      return (unsigned int)-1073741822;
  }
  else if ( *(_DWORD *)(a1 + 24) >= 4u
         && (v5 = *(_QWORD *)(a1 + 16)) != 0
         && (unsigned int)(*(_DWORD *)(a1 + 48) - 1) > 2 )
  {
    v6 = *(_QWORD *)(a1 + 40);
    LOBYTE(a3) = 1;
    *(_DWORD *)(a1 + 48) = 4;
    TcpPortPropertyGetAllParameters(v5, v6, a3);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v4;
}
