/*
 * XREFs of sub_1803BDC54 @ 0x1803BDC54
 * Callers:
 *     sub_1803BC330 @ 0x1803BC330 (sub_1803BC330.c)
 *     sub_1803BC6C0 @ 0x1803BC6C0 (sub_1803BC6C0.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803BF26C @ 0x1803BF26C (sub_1803BF26C.c)
 *     sub_1803BF4C4 @ 0x1803BF4C4 (sub_1803BF4C4.c)
 */

void __fastcall sub_1803BDC54(DirectUI::Element *a1, int a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !*((_DWORD *)a1 + 66) )
    {
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170((__int64)a1, &stru_180621A30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
      *((_DWORD *)a1 + 66) = 1;
      v6 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(a1, v6);
      sub_1803BF26C(a1, Descendent);
    }
  }
  else
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170((__int64)a1, &stru_180622CD0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
    sub_1803BF4C4(a1);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v4, &stru_1806218F0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
