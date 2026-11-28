/*
 * XREFs of sub_1804CDD8C @ 0x1804CDD8C
 * Callers:
 *     sub_1804CDF10 @ 0x1804CDF10 (sub_1804CDF10.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_180527A18 @ 0x180527A18 (sub_180527A18.c)
 *     sub_180527B74 @ 0x180527B74 (sub_180527B74.c)
 */

HWND __fastcall sub_1804CDD8C(
        __int64 a1,
        HWND a2,
        int *a3,
        __int64 a4,
        DWORD dwStyle,
        DWORD dwExStyle,
        __int64 a7,
        unsigned __int16 a8)
{
  __int64 v8; // rax
  unsigned __int32 v12; // edi

  v8 = *(_QWORD *)(a1 + 40);
  v12 = 0;
  if ( !v8 )
  {
    v8 = sub_180527A18();
    *(_QWORD *)(a1 + 40) = v8;
    if ( !v8 )
    {
      SetLastError(0xEu);
      return 0LL;
    }
  }
  sub_180527B74(v8, 0LL, 0LL);
  if ( !a8 )
    return 0LL;
  if ( a1 == -16 )
  {
    RaiseException(0xC0000005, 1u, 0, 0LL);
    __debugbreak();
    JUMPOUT(0x1804CDF01LL);
  }
  *(_QWORD *)(a1 + 16) = a1;
  *(_DWORD *)(a1 + 24) = GetCurrentThreadId();
  EnterCriticalSection(&stru_1806D7E50);
  *(_QWORD *)(a1 + 32) = qword_1806D7EA8;
  qword_1806D7EA8 = a1 + 16;
  LeaveCriticalSection(&stru_1806D7E50);
  if ( (dwStyle & 0x40000000) != 0 )
    v12 = _InterlockedIncrement(&dword_1806D7EE0);
  return sub_18008B230(
           dwExStyle,
           (LPCWSTR)a8,
           0LL,
           dwStyle,
           *a3,
           a3[1],
           a3[2] - *a3,
           a3[3] - a3[1],
           a2,
           (HMENU)v12,
           qword_1806D7DF8,
           0LL);
}
