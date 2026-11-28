/*
 * XREFs of sub_18011EF84 @ 0x18011EF84
 * Callers:
 *     sub_18011FA7C @ 0x18011FA7C (sub_18011FA7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x18011448B (InterlockedPushEntrySList.c)
 *     sub_18011ECE8 @ 0x18011ECE8 (sub_18011ECE8.c)
 *     sub_18011F3F8 @ 0x18011F3F8 (sub_18011F3F8.c)
 *     sub_18011FA44 @ 0x18011FA44 (sub_18011FA44.c)
 *     sub_180120004 @ 0x180120004 (sub_180120004.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 *     sub_1801DC978 @ 0x1801DC978 (sub_1801DC978.c)
 *     sub_1801DCC68 @ 0x1801DCC68 (sub_1801DCC68.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18011EF84(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rsi
  _QWORD v7[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  signed __int64 v9; // [rsp+68h] [rbp-18h] BYREF

  v7[0] = a2;
  v7[3] = &qword_1806D77C8;
  _InterlockedIncrement64(&qword_1806D77C8);
  if ( qword_1806D77C0 )
  {
    sub_18011ECE8(a3, a2);
    _InterlockedDecrement64(&qword_1806D77C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1806D77C8);
    v7[1] = L"Windows.System.Launcher";
    v7[2] = 23LL;
    sub_1801DCC68(string);
    sub_18011F3F8(&v9, string);
    v5 = *(_QWORD *)sub_1801DC978(&v9, v7);
    if ( v7[0] )
      sub_1801BC22C(v7);
    if ( v5 )
    {
      v7[4] = &qword_1806D77C8;
      _InterlockedIncrement64(&qword_1806D77C8);
      if ( !_InterlockedCompareExchange64(&qword_1806D77C0, v9, 0LL) )
      {
        v9 = 0LL;
        InterlockedPushEntrySList(&ListHead, &ListEntry);
      }
      sub_18011ECE8(a3, a2);
      _InterlockedDecrement64(&qword_1806D77C8);
    }
    else
    {
      sub_180120004(&v9, a2, *a3, a3[1]);
    }
    sub_18011FA44(&v9);
  }
  return a2;
}
