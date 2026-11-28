/*
 * XREFs of QimIsEndpointQoSContextEmpty @ 0x1C016B9E0
 * Callers:
 *     QimClearEQoSProfileFromQimContext @ 0x1C016B6FC (QimClearEQoSProfileFromQimContext.c)
 *     QimInspectAssociateQoS @ 0x1C016B748 (QimInspectAssociateQoS.c)
 * Callees:
 *     <none>
 */

char __fastcall QimIsEndpointQoSContextEmpty(__int64 a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // r8

  v1 = *(_QWORD **)(a1 + 24);
  if ( *v1 )
    return 0;
  v2 = v1[1];
  if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
  {
    if ( v2 )
      return 0;
  }
  else if ( v2 || v1[2] )
  {
    return 0;
  }
  return 1;
}
