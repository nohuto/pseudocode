/*
 * XREFs of FlSetAllFlNetBTGlobalTriageParameters @ 0x1C018FD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlSetAllFlNetBTGlobalTriageParameters(__int64 a1)
{
  __int64 v1; // r8
  int v4; // ecx

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  v4 = *(_DWORD *)(a1 + 48) - 1;
  if ( v4 )
  {
    if ( v4 != 2 )
      return 3221225485LL;
  }
  else
  {
    v1 = **(_QWORD **)(a1 + 16);
  }
  gNetBTGlobalTriageBlock = v1;
  return 0LL;
}
