/*
 * XREFs of QimIsEndpointQoSContextEmpty @ 0x1C016D9E8
 * Callers:
 *     QimClearEQoSProfileFromQimContext @ 0x1C016D6F0 (QimClearEQoSProfileFromQimContext.c)
 *     QimInspectAssociateQoS @ 0x1C016D73C (QimInspectAssociateQoS.c)
 * Callees:
 *     <none>
 */

bool __fastcall QimIsEndpointQoSContextEmpty(__int64 a1)
{
  _QWORD *v1; // rax
  int v2; // ecx
  bool result; // al

  v1 = *(_QWORD **)(a1 + 24);
  result = 0;
  if ( !*v1 )
  {
    v2 = *(_DWORD *)(a1 + 16) & 0x20;
    if ( !v1[1] && (v2 || !v1[2]) )
      return 1;
  }
  return result;
}
