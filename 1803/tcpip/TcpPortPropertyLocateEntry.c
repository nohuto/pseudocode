/*
 * XREFs of TcpPortPropertyLocateEntry @ 0x1C00054BC
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C00052D0 (TcpCreateListenerInspectComplete.c)
 *     TcpPortPropertyDeleteAllParameters @ 0x1C00ECA30 (TcpPortPropertyDeleteAllParameters.c)
 *     TcpPortPropertyGetAllParameters @ 0x1C00ECB8C (TcpPortPropertyGetAllParameters.c)
 *     TcpPortPropertySetAllParameters @ 0x1C00ECDE8 (TcpPortPropertySetAllParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPropertyLocateEntry(_WORD *a1, char a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v5; // r10
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // dx

  v2 = qword_1C01EA200;
  v3 = 0LL;
  v5 = 0LL;
  while ( (__int64 *)v2 != &qword_1C01EA200 )
  {
    v5 = v2;
    if ( a2 )
    {
      if ( *(_DWORD *)(v2 + 16) == *(_DWORD *)a1 )
        break;
    }
    else
    {
      v8 = __ROR2__(*(_WORD *)(v2 + 16), 8);
      v9 = __ROR2__(*a1, 8);
      if ( v8 <= v9 && v9 < (unsigned __int16)(v8 + *(_WORD *)(v2 + 18)) )
        break;
    }
    v2 = *(_QWORD *)v2;
  }
  if ( (__int64 *)v2 != &qword_1C01EA200 )
    return v5;
  return v3;
}
