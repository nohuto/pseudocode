/*
 * XREFs of sub_1804259BC @ 0x1804259BC
 * Callers:
 *     sub_180425280 @ 0x180425280 (sub_180425280.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804259BC(LPVOID lpTlsValue)
{
  DWORD CurrentThreadId; // eax

  if ( !*((_QWORD *)lpTlsValue + 89) )
  {
    TlsSetValue(dword_1806D5510, lpTlsValue);
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)lpTlsValue + 89) = SetWindowsHookExW(3, sub_180425CE0, 0LL, CurrentThreadId);
  }
}
