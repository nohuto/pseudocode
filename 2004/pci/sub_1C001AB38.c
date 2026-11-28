/*
 * XREFs of sub_1C001AB38 @ 0x1C001AB38
 * Callers:
 *     sub_1C0066930 @ 0x1C0066930 (sub_1C0066930.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C001AB38()
{
  dword_1C0034840 = 0;
  if ( CallbackRegistration )
  {
    ExUnregisterCallback(CallbackRegistration);
    CallbackRegistration = 0LL;
  }
  if ( qword_1C0034848 )
  {
    ObfDereferenceObject(qword_1C0034848);
    qword_1C0034848 = 0LL;
  }
  return 0LL;
}
