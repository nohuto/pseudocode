/*
 * XREFs of ?GetSize@CCalendarControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18019B420
 * Callers:
 *     ?GetSize@CCalendarControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180122B80 (-GetSize@CCalendarControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CCalendarControl::GetSize(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, LPARAM lParam)
{
  unsigned int v5; // ebx
  HWND v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]

  v5 = 0;
  if ( a2 > 1 )
    goto LABEL_8;
  v7 = *(HWND *)(a1 + 56);
  if ( !v7 || *(int *)(a1 + 72) < 0 )
    goto LABEL_8;
  if ( *(int *)(a1 + 72) <= 1 )
  {
    if ( (unsigned int)SendMessageW(v7, 0x100Fu, 0LL, lParam) )
      return v5;
LABEL_8:
    *(_QWORD *)lParam = 0LL;
    return 1;
  }
  if ( *(_DWORD *)(a1 + 72) != 2 )
    goto LABEL_8;
  v9 = 0LL;
  v10 = 0LL;
  SendMessageW(v7, 0x1009u, 0LL, (LPARAM)&v9);
  *(_DWORD *)lParam = v10 - v9;
  *(_DWORD *)(lParam + 4) = HIDWORD(v10) - HIDWORD(v9);
  return v5;
}
