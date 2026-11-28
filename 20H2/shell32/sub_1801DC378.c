/*
 * XREFs of sub_1801DC378 @ 0x1801DC378
 * Callers:
 *     sub_1801DFBE8 @ 0x1801DFBE8 (sub_1801DFBE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x18011448B (InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 *     sub_1801DC7C0 @ 0x1801DC7C0 (sub_1801DC7C0.c)
 *     sub_1801DCC68 @ 0x1801DCC68 (sub_1801DCC68.c)
 *     sub_1801DFB78 @ 0x1801DFB78 (sub_1801DFB78.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801DC378(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  char v6; // di
  bool v7; // zf
  void (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v10[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF
  void (__fastcall ***v13)(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp-10h] BYREF

  v10[0] = a2;
  v10[3] = (__int64)&qword_1806D79A8;
  _InterlockedIncrement64(&qword_1806D79A8);
  if ( qword_1806D79A0 )
  {
    sub_1801DFB78(&qword_1806D79A0, a2, *a3);
    _InterlockedDecrement64(&qword_1806D79A8);
    return a2;
  }
  _InterlockedDecrement64(&qword_1806D79A8);
  v10[1] = (__int64)L"Windows.Internal.System.HostShellExecute";
  v10[2] = 40LL;
  sub_1801DCC68(string);
  sub_1801DC7C0(&v13, string);
  if ( v13 )
  {
    v12 = 0LL;
    (**v13)(v13, &qword_180625FB0, &v12);
    v5 = v12;
    v10[0] = v12;
    if ( v12 )
    {
      v6 = 1;
      goto LABEL_6;
    }
  }
  else
  {
    v5 = 0LL;
    v10[0] = 0LL;
  }
  v6 = 0;
LABEL_6:
  if ( v5 )
    sub_1801BC22C(v10);
  if ( v6 )
  {
    v10[4] = (__int64)&qword_1806D79A8;
    _InterlockedIncrement64(&qword_1806D79A8);
    v8 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
    if ( !_InterlockedCompareExchange64(&qword_1806D79A0, (signed __int64)v13, 0LL) )
    {
      v13 = 0LL;
      InterlockedPushEntrySList(&ListHead, &stru_1806D79B0);
      v8 = 0LL;
    }
    sub_1801DFB78(&qword_1806D79A0, a2, *a3);
    _InterlockedDecrement64(&qword_1806D79A8);
    v7 = v8 == 0LL;
  }
  else
  {
    sub_1801DFB78(&v13, a2, *a3);
    v7 = v13 == 0LL;
  }
  if ( !v7 )
    sub_1801BC22C((__int64 *)&v13);
  return a2;
}
