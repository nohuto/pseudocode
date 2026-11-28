/*
 * XREFs of sub_180418498 @ 0x180418498
 * Callers:
 *     sub_18040AA70 @ 0x18040AA70 (sub_18040AA70.c)
 * Callees:
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180418498(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  struct HGADGET__ *DisplayNode; // rax
  __int64 result; // rax
  HWND hWnd; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  result = GetGadgetRect(DisplayNode, a3, 4LL);
  if ( *((_QWORD *)a1 + 28) )
  {
    result = sub_18006DE60((__int64)a1, (__int64 *)&hWnd);
    if ( (int)result >= 0 )
    {
      GetClientRect(hWnd, &Rect);
      return (*(__int64 (__fastcall **)(_QWORD *, HWND, __int64, tagRECT *, int))(**((_QWORD **)a1 + 28) + 80LL))(
               *((_QWORD **)a1 + 28),
               hWnd,
               a3,
               &Rect,
               2);
    }
  }
  return result;
}
