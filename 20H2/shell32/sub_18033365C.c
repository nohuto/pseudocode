/*
 * XREFs of sub_18033365C @ 0x18033365C
 * Callers:
 *     sub_18033379C @ 0x18033379C (sub_18033379C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180331698 @ 0x180331698 (sub_180331698.c)
 *     sub_180331AD4 @ 0x180331AD4 (sub_180331AD4.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 *     sub_1803357B0 @ 0x1803357B0 (sub_1803357B0.c)
 */

__int64 __fastcall sub_18033365C(__int64 a1, int a2)
{
  _DWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  *(_BYTE *)(a1 + 704) |= 2u;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 144LL))(*(_QWORD *)(a1 + 400), 0LL);
  if ( a2 )
  {
    sub_180331AD4(a1, (LPARAM)v5);
    if ( v5[1] == v5[0] )
    {
      v6[0] = v5[0];
      v6[1] = v5[0] + 1;
      sub_180335514(a1, v6);
    }
    sub_180331698(a1);
  }
  else
  {
    sub_1803357B0(a1);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 152LL))(*(_QWORD *)(a1 + 400), 0LL);
  *(_BYTE *)(a1 + 704) &= ~2u;
  return 0LL;
}
