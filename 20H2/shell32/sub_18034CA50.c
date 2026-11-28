/*
 * XREFs of sub_18034CA50 @ 0x18034CA50
 * Callers:
 *     sub_180347C60 @ 0x180347C60 (sub_180347C60.c)
 *     sub_180347CA0 @ 0x180347CA0 (sub_180347CA0.c)
 *     sub_180348750 @ 0x180348750 (sub_180348750.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034D1C0 @ 0x18034D1C0 (sub_18034D1C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18034CA50(int a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  const wchar_t *v7; // r9
  int v8; // eax
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-248h] BYREF
  __int64 v12; // [rsp+38h] [rbp-240h] BYREF
  char v13[528]; // [rsp+40h] [rbp-238h] BYREF

  v7 = L"UserChosenExecuteHandlers";
  if ( a1 != 1 )
    v7 = L"EventHandlersDefaultSelection";
  if ( a3 )
    v8 = sub_180056860(
           v13,
           260LL,
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v7,
           a3);
  else
    v8 = sub_180056860(
           v13,
           260LL,
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s",
           v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v9 = QuerySourceCreateFromKey(-2147483647LL, v13, 0LL, &unk_1805F3FA8, &v11);
    if ( v9 >= 0 )
    {
      v9 = sub_18034D1C0(v11, a2, &v12);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v11 + 32LL))(v11, a2, 0LL, a5);
        if ( v9 >= 0 )
          *a4 = v12;
      }
    }
    sub_1800E2310(&v11);
  }
  return (unsigned int)v9;
}
