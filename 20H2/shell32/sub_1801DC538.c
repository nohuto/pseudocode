/*
 * XREFs of sub_1801DC538 @ 0x1801DC538
 * Callers:
 *     sub_1801DF3A0 @ 0x1801DF3A0 (sub_1801DF3A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x18011448B (InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 *     sub_1801DB99C @ 0x1801DB99C (sub_1801DB99C.c)
 *     sub_1801DC724 @ 0x1801DC724 (sub_1801DC724.c)
 *     sub_1801DCC68 @ 0x1801DCC68 (sub_1801DCC68.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_1801DC538(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rax
  char v4; // di
  bool v5; // zf
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v8[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp-10h] BYREF

  v8[0] = (__int64)a2;
  v8[3] = (__int64)&qword_1806D79C8;
  _InterlockedIncrement64(&qword_1806D79C8);
  if ( qword_1806D79C0 )
  {
    sub_1801DB99C(&qword_1806D79C0, a2);
    _InterlockedDecrement64(&qword_1806D79C8);
    return a2;
  }
  _InterlockedDecrement64(&qword_1806D79C8);
  v8[1] = (__int64)L"Windows.Internal.System.HostShellExecuteRequest";
  v8[2] = 47LL;
  sub_1801DCC68(string);
  sub_1801DC724(&v11, string);
  if ( v11 )
  {
    v10 = 0LL;
    (**v11)(v11, &qword_180625FB0, &v10);
    v3 = v10;
    v8[0] = v10;
    if ( v10 )
    {
      v4 = 1;
      goto LABEL_6;
    }
  }
  else
  {
    v3 = 0LL;
    v8[0] = 0LL;
  }
  v4 = 0;
LABEL_6:
  if ( v3 )
    sub_1801BC22C(v8);
  if ( v4 )
  {
    v8[4] = (__int64)&qword_1806D79C8;
    _InterlockedIncrement64(&qword_1806D79C8);
    v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
    if ( !_InterlockedCompareExchange64(&qword_1806D79C0, (signed __int64)v11, 0LL) )
    {
      v11 = 0LL;
      InterlockedPushEntrySList(&ListHead, &stru_1806D79D0);
      v6 = 0LL;
    }
    sub_1801DB99C(&qword_1806D79C0, a2);
    _InterlockedDecrement64(&qword_1806D79C8);
    v5 = v6 == 0LL;
  }
  else
  {
    sub_1801DB99C(&v11, a2);
    v5 = v11 == 0LL;
  }
  if ( !v5 )
    sub_1801BC22C((__int64 *)&v11);
  return a2;
}
