/*
 * XREFs of sub_180048348 @ 0x180048348
 * Callers:
 *     sub_1800482BC @ 0x1800482BC (sub_1800482BC.c)
 *     sub_18027EAB8 @ 0x18027EAB8 (sub_18027EAB8.c)
 * Callees:
 *     sub_180048160 @ 0x180048160 (sub_180048160.c)
 */

unsigned int __fastcall sub_180048348(HWND *lpMem, _DWORD *a2)
{
  WPARAM dwData; // rdi
  DWORD v5; // eax
  unsigned int result; // eax
  DWORD CurrentProcessId; // eax

  dwData = (unsigned int)a2[5];
  if ( *a2 == 1 )
    return (unsigned int)sub_180048160(lpMem, dwData);
  *a2 = 3;
  if ( (*((_DWORD *)lpMem + 1))-- == 1 )
  {
    CurrentProcessId = GetCurrentProcessId();
    SendMessageW(lpMem[3], 0x402u, dwData, CurrentProcessId);
    return (unsigned int)sub_180048160(lpMem, dwData);
  }
  v5 = GetCurrentProcessId();
  result = SendMessageCallbackW(lpMem[3], 0x402u, (unsigned int)dwData, v5, ResultCallBack, dwData);
  if ( !result )
    return (unsigned int)sub_180048160(lpMem, dwData);
  return result;
}
