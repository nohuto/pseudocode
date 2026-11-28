/*
 * XREFs of ResumingIndeterminateOperationEvent @ 0x180470A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall ResumingIndeterminateOperationEvent(_DWORD *a1)
{
  return *a1 == 3 && a1[2] == 3;
}
