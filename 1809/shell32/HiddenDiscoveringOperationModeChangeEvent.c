/*
 * XREFs of HiddenDiscoveringOperationModeChangeEvent @ 0x18044BAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall HiddenDiscoveringOperationModeChangeEvent(__int64 a1)
{
  return *(_DWORD *)(a1 + 8) == 1;
}
