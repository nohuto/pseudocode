/*
 * XREFs of sub_18047E518 @ 0x18047E518
 * Callers:
 *     sub_18047CDF0 @ 0x18047CDF0 (sub_18047CDF0.c)
 *     sub_18047D8DC @ 0x18047D8DC (sub_18047D8DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050DDD4 @ 0x18050DDD4 (sub_18050DDD4.c)
 */

__int64 __fastcall sub_18047E518(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  tagRECT v7; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 64) )
  {
    GetWindowRect(*(HWND *)(a1 + 40), &Rect);
    v5 = *(_QWORD *)(a1 + 56);
    if ( v5 )
      (*(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v5 + 72LL))(v5, &Rect);
    v7.right = *(_DWORD *)(a2 + 8);
    v7.bottom = *(_DWORD *)(a2 + 12);
    *(_QWORD *)&v7.left = 0LL;
    sub_18050DDD4(&Rect, &v7);
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 192LL))(
             *(_QWORD *)(a1 + 64),
             (unsigned int)v7.left,
             (unsigned int)v7.top);
  }
  return v2;
}
