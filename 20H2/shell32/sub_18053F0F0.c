/*
 * XREFs of sub_18053F0F0 @ 0x18053F0F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 */

HWND __fastcall sub_18053F0F0(__int64 a1, HWND a2)
{
  HWND v2; // rbx
  HWND v4; // rax

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 368) & 0x8000) == 0 )
  {
    v4 = sub_18008B230(0, L"SysPager", 0LL, 0x46010000u, 0, 0, 0, 0, a2, 0LL, hInstance, 0LL);
    *(_QWORD *)(a1 + 232) = v4;
    if ( v4 )
      return v4;
  }
  return v2;
}
