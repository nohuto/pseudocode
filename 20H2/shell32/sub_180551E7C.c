/*
 * XREFs of sub_180551E7C @ 0x180551E7C
 * Callers:
 *     sub_1800B7090 @ 0x1800B7090 (sub_1800B7090.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 */

HWND __fastcall sub_180551E7C(__int64 a1, HWND a2)
{
  HWND v2; // rdi
  HWND v4; // rax

  v2 = a2;
  v4 = sub_18008B230(0, L"SysPager", 0LL, 0x46010000u, 0, 0, 0, 0, a2, 0LL, hInstance, 0LL);
  *(_QWORD *)(a1 + 312) = v4;
  if ( v4 )
    return v4;
  return v2;
}
