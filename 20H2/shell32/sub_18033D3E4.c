/*
 * XREFs of sub_18033D3E4 @ 0x18033D3E4
 * Callers:
 *     sub_18033F240 @ 0x18033F240 (sub_18033F240.c)
 * Callees:
 *     sub_1800DE4A0 @ 0x1800DE4A0 (sub_1800DE4A0.c)
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 *     sub_1801097E0 @ 0x1801097E0 (sub_1801097E0.c)
 */

UINT __fastcall sub_18033D3E4(WPARAM wParam, __int64 a2)
{
  UINT result; // eax

  sub_1801097E0(wParam);
  *(_DWORD *)(wParam + 96) = sub_1800E47E0(wParam, *(LPCWSTR *)(a2 + 8), *(_DWORD *)(a2 + 24));
  result = RegisterWindowMessageA("AC_ParseComplete");
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(wParam + 8));
    result = PostMessageW(*(HWND *)a2, result, wParam, 0LL);
    if ( !result )
      return sub_1800DE4A0((volatile signed __int32 *)wParam);
  }
  return result;
}
