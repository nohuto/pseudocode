/*
 * XREFs of sub_1803E0310 @ 0x1803E0310
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803E25DC @ 0x1803E25DC (sub_1803E25DC.c)
 *     sub_1803E63F4 @ 0x1803E63F4 (sub_1803E63F4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E0310(__int64 a1, __int64 a2, __int64 a3)
{
  void *v6; // rcx
  _DWORD v8[4]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF

  v6 = off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 0x40) != 0 )
    sub_1803E63F4(*((_QWORD *)off_1806D3008 + 2), 16LL, a3, a1, *(unsigned __int8 *)(a1 + 109));
  if ( *(_BYTE *)(a1 + 109) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170((__int64)v6, &stru_180621D20, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
    v8[0] = 0;
    v8[1] = 4;
    v8[2] = 0;
    v8[3] = 0;
    v9 = a2;
    sub_180021C14(&v9);
    v10 = a3;
    sub_180021C14(&v10);
    sub_1803E25DC(a1, v8);
    sub_18001DEC0(&v10);
    sub_18001DEC0(&v9);
  }
  return 0LL;
}
