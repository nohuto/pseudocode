/*
 * XREFs of TcpTcbReassemblyCleanupHeader @ 0x1C010ABE8
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0008280 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C000945C (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00915EC (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00917C4 (TcpTcbReassemblyRemoveSackBlock.c)
 */

__int64 __fastcall TcpTcbReassemblyCleanupHeader(__int64 a1, __int64 a2, char a3)
{
  _QWORD **v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rbx
  __int64 result; // rax

  TcpTcbReassemblyRemoveSackBlock(a1, a2);
  v6 = *(_QWORD ***)(a1 + 712);
  v7 = 0LL;
  v8 = *v6;
  if ( !*v6 )
    goto LABEL_6;
  do
  {
    if ( v8 == (_QWORD *)a2 )
      break;
    v7 = v8;
    v8 = (_QWORD *)*v8;
  }
  while ( v8 );
  if ( v7 )
    *v7 = *(_QWORD *)a2;
  else
LABEL_6:
    *v6 = (_QWORD *)**v6;
  v9 = *(_QWORD *)(a1 + 712);
  if ( *(_QWORD *)(v9 + 8) == a2 )
  {
    *(_QWORD *)(v9 + 8) = v7;
    v9 = *(_QWORD *)(a1 + 712);
  }
  if ( !*(_QWORD *)v9 )
  {
    *(_QWORD *)(v9 + 8) = 0LL;
    v9 = *(_QWORD *)(a1 + 712);
    if ( !*(_DWORD *)(v9 + 48) )
    {
      TcpTcbSetReassembly(a1, 0);
      v9 = *(_QWORD *)(a1 + 712);
    }
  }
  v10 = *(_DWORD *)(a2 + 24) + *(_DWORD *)(a2 + 28);
  *(_DWORD *)(v9 + 24) -= v10;
  _InterlockedExchangeAdd64(&ReassemblySize, -v10);
  v11 = *(_QWORD *)(a1 + 712);
  *(_DWORD *)(v11 + 28) -= TcpTcbReassemblyFreeHeader((PSLIST_ENTRY)a2, a3);
  result = *(_QWORD *)(a1 + 712);
  --*(_WORD *)(result + 32);
  return result;
}
