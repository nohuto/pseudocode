/*
 * XREFs of IppGetNextHopSubInterfaceIndex @ 0x1C002ECE0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNextHopSubInterfaceIndex(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1701736521 )
    return *(unsigned int *)(*(_QWORD *)(a1 + 16) + 24LL);
  else
    return 0LL;
}
