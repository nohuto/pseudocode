/*
 * XREFs of sub_180408540 @ 0x180408540
 * Callers:
 *     sub_18031A6E0 @ 0x18031A6E0 (sub_18031A6E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180408540(__int64 a1, HDC a2, tagRECT *a3, unsigned int a4, unsigned int a5)
{
  int v9; // r14d
  UINT format; // eax
  UINT v11; // edi
  COLORREF TextColor; // eax
  LPCWSTR lpchText; // [rsp+30h] [rbp-38h] BYREF

  v9 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)(a1 + 72) + 152LL))(a1 + 72, &lpchText);
  if ( v9 >= 0 )
  {
    format = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, HDC))(*(_QWORD *)a1 + 112LL))(a1, a4, a5, a2);
    v11 = format;
    if ( (*(_DWORD *)(a1 + 144) & 0x100) != 0 )
    {
      TextColor = GetTextColor(a2);
      DUIDrawShadowText(a2, lpchText, 0xFFFFFFFFLL, a3, v11, TextColor);
    }
    else
    {
      DrawTextW(a2, lpchText, -1, a3, format);
    }
    CoTaskMemFree((LPVOID)lpchText);
  }
  return (unsigned int)v9;
}
