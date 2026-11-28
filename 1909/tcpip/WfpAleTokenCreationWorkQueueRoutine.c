/*
 * XREFs of WfpAleTokenCreationWorkQueueRoutine @ 0x1C0169CB0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepCreateTokenFromLogonId @ 0x1C00A5CA0 (WfpAlepCreateTokenFromLogonId.c)
 */

LONG __fastcall WfpAleTokenCreationWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  LONG result; // eax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v2[3] = WfpAlepCreateTokenFromLogonId(v2[1], (void **)v2 + 2);
    result = KeSetEvent((PRKEVENT)(v2 + 4), 0, 0);
  }
  while ( a1 );
  return result;
}
