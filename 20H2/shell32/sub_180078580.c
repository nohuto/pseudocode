/*
 * XREFs of sub_180078580 @ 0x180078580
 * Callers:
 *     sub_1800056E0 @ 0x1800056E0 (sub_1800056E0.c)
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 *     sub_1801ED740 @ 0x1801ED740 (sub_1801ED740.c)
 *     sub_1801EEC20 @ 0x1801EEC20 (sub_1801EEC20.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     sub_18026227C @ 0x18026227C (sub_18026227C.c)
 *     sub_1804301A4 @ 0x1804301A4 (sub_1804301A4.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_180078580(__int64 *a1, IUnknown *a2)
{
  HCURSOR CursorW; // rax
  __int64 v6; // rax
  void *v7; // rbx
  __int64 *v8; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v8 = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  ppvOut = 0LL;
  sub_18001DEC0((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(a2, &CLSID_IWaitCursorManager, &stru_1805F5050, &ppvOut) < 0
    || (*(int (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0LL) < 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    a1[1] = (__int64)SetCursor(CursorW);
  }
  else
  {
    v6 = *a1;
    v7 = ppvOut;
    if ( (void *)*a1 != ppvOut )
    {
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        v6 = *a1;
      }
      v8 = (__int64 *)v6;
      *a1 = (__int64)v7;
      sub_18001DEC0((__int64 *)&v8);
    }
  }
  sub_18001DEC0((__int64 *)&ppvOut);
  return a1;
}
