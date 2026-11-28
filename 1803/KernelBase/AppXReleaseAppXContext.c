/*
 * XREFs of AppXReleaseAppXContext @ 0x1800705B0
 * Callers:
 *     <none>
 * Callees:
 *     SetEvent @ 0x1800543B0 (SetEvent.c)
 */

void __fastcall AppXReleaseAppXContext(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[5];
  if ( v2 )
    SetEvent(v2);
  CreateProcessExtensions::ReleaseAppXContext(P);
}
