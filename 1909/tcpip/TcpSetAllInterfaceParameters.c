/*
 * XREFs of TcpSetAllInterfaceParameters @ 0x1C0135510
 * Callers:
 *     <none>
 * Callees:
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0147C68 (OlmSetTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpSetAllInterfaceParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _QWORD *v4; // rax

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( v1 && v1 != 2 )
  {
    if ( (unsigned int)(v1 - 3) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 8u || *(_DWORD *)(a1 + 40) < 6u )
    return 3221225507LL;
  v4 = *(_QWORD **)(a1 + 16);
  if ( !v4 || !*(_QWORD *)(a1 + 32) )
    return 3221225485LL;
  if ( (int)OlmSetTcpInterfaceParametersByLuid(*v4) < 0 )
    return (unsigned int)-2147483622;
  return v2;
}
