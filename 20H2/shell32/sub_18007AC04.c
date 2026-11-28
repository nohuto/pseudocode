/*
 * XREFs of sub_18007AC04 @ 0x18007AC04
 * Callers:
 *     sub_18007A9A0 @ 0x18007A9A0 (sub_18007A9A0.c)
 * Callees:
 *     <none>
 */

HWND __fastcall sub_18007AC04(__int64 a1)
{
  HWND v2; // rcx
  HWND result; // rax

  v2 = *(HWND *)(a1 + 32);
  if ( v2 && IsWindow(v2) )
    return *(HWND *)(a1 + 32);
  result = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( result )
  {
    result = (HWND)GetPropW(result, L"TaskbandHWND");
    *(_QWORD *)(a1 + 32) = result;
  }
  return result;
}
