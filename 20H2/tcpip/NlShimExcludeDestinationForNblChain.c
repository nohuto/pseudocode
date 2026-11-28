/*
 * XREFs of NlShimExcludeDestinationForNblChain @ 0x1C012CEA0
 * Callers:
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C012E25C (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimExcludeDestinationForNblChain(__int64 a1, _QWORD *a2, unsigned int a3)
{
  unsigned int v3; // edi
  _QWORD *i; // rbx
  __int64 DestinationArray; // rax
  __int64 v8; // rdx

  v3 = 0;
  for ( i = a2; i; i = (_QWORD *)*i )
  {
    if ( !i[36] )
    {
      v3 = FwppvSwitchCopyVmSwitchNblInfo(a1, i, i[3]);
      if ( v3 )
        break;
    }
    DestinationArray = FwppvSwitchGetDestinationArray(a1, i);
    if ( a3 < *(_DWORD *)(DestinationArray + 8) )
    {
      v8 = *(_QWORD *)(DestinationArray + 16) + a3 * *(_DWORD *)(DestinationArray + 4);
      *(_WORD *)(v8 + 6) |= 1u;
    }
  }
  return v3;
}
