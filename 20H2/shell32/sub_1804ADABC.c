/*
 * XREFs of sub_1804ADABC @ 0x1804ADABC
 * Callers:
 *     sub_1804AC87C @ 0x1804AC87C (sub_1804AC87C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805584F0 @ 0x1805584F0 (sub_1805584F0.c)
 */

__int64 __fastcall sub_1804ADABC(__int64 a1)
{
  HANDLE CurrentThread; // rax
  HRESULT Instance; // ebx
  HWND hWndChild; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  if ( ImpersonateSelf(SecurityImpersonation) )
  {
    CurrentThread = GetCurrentThread();
    Instance = sub_1805584F0(CurrentThread);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(&stru_18060A9D8, 0LL, 0x100004u, &stru_1805FC450, (LPVOID *)(a1 + 40));
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 40) + 24LL))(
                     *(_QWORD *)(a1 + 40),
                     &hWndChild);
        if ( Instance >= 0 )
        {
          if ( GetClientRect(*(HWND *)(a1 + 32), &Rect) && SetParent(hWndChild, *(HWND *)(a1 + 32)) )
          {
            MoveWindow(hWndChild, 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 1);
            ShowWindow(hWndChild, 5);
            Instance = 0;
            *(_QWORD *)(a1 + 48) = hWndChild;
          }
          else
          {
            Instance = sub_180036360();
          }
        }
      }
    }
    RevertToSelf();
  }
  else
  {
    return (unsigned int)sub_180036360();
  }
  return (unsigned int)Instance;
}
