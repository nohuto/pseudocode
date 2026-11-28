/*
 * XREFs of OlmIsOffloadSupportedInterface @ 0x1C0082E50
 * Callers:
 *     OlmUpdateInterface @ 0x1C0082A3C (OlmUpdateInterface.c)
 *     OlmSetConnectionOffloadParameters @ 0x1C0082DD4 (OlmSetConnectionOffloadParameters.c)
 *     OlmNotifyDeleteInterface @ 0x1C0101948 (OlmNotifyDeleteInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmIsOffloadSupportedInterface(__int64 a1)
{
  return (*(_BYTE *)(a1 + 308) & 5) == 5 || (*(_DWORD *)(a1 + 308) & 0xA) == 0xA;
}
