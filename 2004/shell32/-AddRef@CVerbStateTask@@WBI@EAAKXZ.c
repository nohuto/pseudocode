/*
 * XREFs of ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x18012BFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVerbStateTask::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 24));
}
