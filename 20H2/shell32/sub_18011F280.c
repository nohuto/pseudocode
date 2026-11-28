/*
 * XREFs of sub_18011F280 @ 0x18011F280
 * Callers:
 *     sub_18011FA7C @ 0x18011FA7C (sub_18011FA7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x18011448B (InterlockedPushEntrySList.c)
 *     sub_18011ED14 @ 0x18011ED14 (sub_18011ED14.c)
 *     sub_18011FA44 @ 0x18011FA44 (sub_18011FA44.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 *     sub_1801DC724 @ 0x1801DC724 (sub_1801DC724.c)
 *     sub_1801DC978 @ 0x1801DC978 (sub_1801DC978.c)
 *     sub_1801DCC68 @ 0x1801DCC68 (sub_1801DCC68.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_18011F280(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD v5[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v7; // [rsp+68h] [rbp-18h] BYREF

  v5[0] = a2;
  v5[3] = &qword_1806D77A8;
  _InterlockedIncrement64(&qword_1806D77A8);
  if ( qword_1806D77A0 )
  {
    sub_18011ED14(&qword_1806D77A0, a2);
    _InterlockedDecrement64(&qword_1806D77A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1806D77A8);
    v5[1] = L"Windows.System.FolderLauncherOptions";
    v5[2] = 36LL;
    sub_1801DCC68(string);
    sub_1801DC724(&v7, string);
    v3 = *(_QWORD *)sub_1801DC978(&v7, v5);
    if ( v5[0] )
      sub_1801BC22C(v5);
    if ( v3 )
    {
      v5[4] = &qword_1806D77A8;
      _InterlockedIncrement64(&qword_1806D77A8);
      if ( !_InterlockedCompareExchange64(&qword_1806D77A0, v7, 0LL) )
      {
        v7 = 0LL;
        InterlockedPushEntrySList(&ListHead, &stru_1806D77B0);
      }
      sub_18011ED14(&qword_1806D77A0, a2);
      _InterlockedDecrement64(&qword_1806D77A8);
    }
    else
    {
      sub_18011ED14(&v7, a2);
    }
    sub_18011FA44(&v7);
  }
  return a2;
}
