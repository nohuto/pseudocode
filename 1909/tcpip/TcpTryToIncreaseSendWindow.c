/*
 * XREFs of TcpTryToIncreaseSendWindow @ 0x1C0048FDC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTryToIncreaseSendWindow(__int64 a1, unsigned int a2, int a3, char a4)
{
  bool v6; // r8
  unsigned int v7; // eax
  unsigned int v8; // ecx
  bool v9; // zf
  int v11; // ecx
  unsigned int v12; // r8d
  unsigned int *v13; // rax

  if ( a4 || (v11 = *(_DWORD *)(a1 + 140), a3 - v11 > 0) )
  {
    v6 = 1;
  }
  else
  {
    if ( a3 != v11 )
      return 0;
    v12 = *(_DWORD *)(a1 + 148);
    if ( a2 == v12 )
    {
      v6 = a2 == 0;
    }
    else
    {
      v6 = a2 > v12;
      *(_DWORD *)(a1 + 140) = v11 - 1;
    }
  }
  if ( v6 )
  {
    v7 = *(_DWORD *)(a1 + 152);
    v8 = a2;
    *(_DWORD *)(a1 + 148) = a2;
    *(_DWORD *)(a1 + 140) = a3;
    if ( a2 <= v7 )
      v8 = v7;
    v9 = (*(_BYTE *)(a1 + 616) & 0x10) == 0;
    *(_DWORD *)(a1 + 152) = v8;
    if ( !v9 )
    {
      v13 = *(unsigned int **)(*(_QWORD *)(a1 + 728) + 32LL);
      if ( *v13 > a2 )
        *v13 = a2;
    }
  }
  return v6;
}
