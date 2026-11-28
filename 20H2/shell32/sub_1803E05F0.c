/*
 * XREFs of sub_1803E05F0 @ 0x1803E05F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803E25DC @ 0x1803E25DC (sub_1803E25DC.c)
 *     sub_1803E4A18 @ 0x1803E4A18 (sub_1803E4A18.c)
 *     sub_1803E6584 @ 0x1803E6584 (sub_1803E6584.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E05F0(__int64 a1, int a2, __int64 a3, int a4)
{
  int v5; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  _DWORD v11[4]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF

  v5 = a3;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 0x40) != 0 )
    sub_1803E6584(*((_QWORD *)off_1806D3008 + 2), 14LL, a3, a1, a2, a3, a4, *(unsigned __int8 *)(a1 + 109));
  sub_1803E4A18(a1);
  if ( *(_BYTE *)(a1 + 109) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v8, &stru_180622260, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
    v11[0] = a2;
    v11[1] = 2;
    v11[2] = v5;
    v11[3] = a4;
    v12 = 0LL;
    sub_1803E25DC(a1, v11);
    sub_18001DEC0((__int64 *)&v12 + 1);
    sub_18001DEC0((__int64 *)&v12);
  }
  return 0LL;
}
