/*
 * XREFs of FxStubDriverUnload @ 0x1C001CC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void FxStubDriverUnload()
{
  if ( qword_1C00239D8 && qword_1C00239D8 != FxStubDriverUnload )
    qword_1C00239D8();
  FxStubDriverUnloadCommon();
}
