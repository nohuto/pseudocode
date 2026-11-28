/*
 * XREFs of sub_1801F38C0 @ 0x1801F38C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801F38C0(__int64 a1, tagMSG *a2)
{
  HWND v3; // rcx
  unsigned int v5; // edi
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(HWND *)(a1 + 344);
  v5 = 1;
  if ( v3 )
  {
    if ( IsWindowVisible(v3) )
    {
      GetClientRect(*(HWND *)(a1 + 344), &Rect);
      if ( !*(_DWORD *)(a1 + 1124) && Rect.right != Rect.left && Rect.bottom != Rect.top )
        return TranslateAcceleratorW(*(HWND *)(a1 + 336), *(HACCEL *)(a1 + 352), a2) == 0;
    }
  }
  return v5;
}
