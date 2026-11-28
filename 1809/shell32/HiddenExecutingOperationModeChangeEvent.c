/*
 * XREFs of HiddenExecutingOperationModeChangeEvent @ 0x18044BAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall HiddenExecutingOperationModeChangeEvent(__int64 a1)
{
  return *(_DWORD *)(a1 + 8) == 2;
}
