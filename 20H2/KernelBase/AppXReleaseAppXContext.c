/*
 * XREFs of AppXReleaseAppXContext @ 0x180082BE0
 * Callers:
 *     <none>
 * Callees:
 *     SetEvent @ 0x180054E90 (SetEvent.c)
 */

void __fastcall AppXReleaseAppXContext(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[4];
  if ( v2 )
    SetEvent(v2);
  CreateProcessExtensions::ReleaseAppXContext(P);
}
