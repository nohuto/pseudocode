/*
 * XREFs of ?QueryInterface@CInfoPane@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CInfoPane::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CFrameModule::QueryInterface((CFrameModule *)(a1 - 216), a2, a3);
}
