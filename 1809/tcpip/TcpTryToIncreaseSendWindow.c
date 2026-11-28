/*
 * XREFs of TcpTryToIncreaseSendWindow @ 0x1C008EFC8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTryToIncreaseSendWindow(__int64 a1, unsigned int a2, int a3, char a4)
{
  int v6; // ecx
  bool v7; // r8
  unsigned int v8; // eax
  unsigned int v9; // ecx
  bool v10; // zf
  unsigned int v12; // r8d
  unsigned int *v13; // rax

  if ( a4 || (v6 = *(_DWORD *)(a1 + 140), a3 - v6 > 0) )
  {
    v7 = 1;
  }
  else
  {
    if ( a3 != v6 )
      return 0;
    v12 = *(_DWORD *)(a1 + 148);
    if ( a2 == v12 )
    {
      v7 = a2 == 0;
    }
    else
    {
      v7 = a2 > v12;
      *(_DWORD *)(a1 + 140) = v6 - 1;
    }
  }
  if ( v7 )
  {
    v8 = *(_DWORD *)(a1 + 152);
    v9 = a2;
    *(_DWORD *)(a1 + 148) = a2;
    *(_DWORD *)(a1 + 140) = a3;
    if ( a2 <= v8 )
      v9 = v8;
    v10 = (*(_BYTE *)(a1 + 664) & 0x10) == 0;
    *(_DWORD *)(a1 + 152) = v9;
    if ( !v10 )
    {
      v13 = *(unsigned int **)(*(_QWORD *)(a1 + 768) + 32LL);
      if ( *v13 > a2 )
        *v13 = a2;
    }
  }
  return v7;
}
