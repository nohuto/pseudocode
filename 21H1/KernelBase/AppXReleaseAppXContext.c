/*
 * XREFs of AppXReleaseAppXContext @ 0x18007B010
 * Callers:
 *     <none>
 * Callees:
 *     SetEvent @ 0x180061F50 (SetEvent.c)
 */

void __fastcall AppXReleaseAppXContext(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[4];
  if ( v2 )
    SetEvent(v2);
  CreateProcessExtensions::ReleaseAppXContext(P);
}
