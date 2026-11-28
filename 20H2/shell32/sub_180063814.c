/*
 * XREFs of sub_180063814 @ 0x180063814
 * Callers:
 *     sub_180063744 @ 0x180063744 (sub_180063744.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180063814(__int64 a1, RECT *a2)
{
  int result; // eax
  HWND v5; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 648) + 24LL))(*(_QWORD *)(a1 + 648));
  if ( (result & 3) == 0 )
  {
    v5 = *(HWND *)(a1 + 224);
    Rect = 0LL;
    GetWindowRect(v5, &Rect);
    IntersectRect(&Rect, a2, &Rect);
    return SubtractRect(a2, a2, &Rect);
  }
  return result;
}
