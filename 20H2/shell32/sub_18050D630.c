/*
 * XREFs of sub_18050D630 @ 0x18050D630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050D630(__int64 a1, LONG *a2, LONG *a3, int *a4, _DWORD *a5)
{
  unsigned int v8; // ebx
  HWND v9; // rbp
  LONG top; // edx
  int v11; // eax
  tagRECT Rect; // [rsp+20h] [rbp-58h] BYREF

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  v8 = -2147352573;
  *a5 = 0;
  v9 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 232LL))(a1);
  if ( IsWindow(v9) )
  {
    GetWindowRect(v9, &Rect);
    top = Rect.top;
    v11 = Rect.right - Rect.left;
    *a2 = Rect.left;
    *a3 = top;
    *a4 = v11;
    *a5 = Rect.bottom - top;
    return 0;
  }
  return v8;
}
