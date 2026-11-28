/*
 * XREFs of sub_18050FE18 @ 0x18050FE18
 * Callers:
 *     sub_1801FCE20 @ 0x1801FCE20 (sub_1801FCE20.c)
 * Callees:
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180510168 @ 0x180510168 (sub_180510168.c)
 */

__int64 __fastcall sub_18050FE18(IUnknown *punk)
{
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v4; // [rsp+38h] [rbp-C8h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-C0h] BYREF
  void *v6; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v7[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR value[264]; // [rsp+60h] [rbp-A0h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(punk, &SID_STopLevelBrowser, &stru_1805F7780, &ppvOut) >= 0 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v4) >= 0 )
    {
      if ( (unsigned int)sub_180510168(punk, 0LL) )
      {
LABEL_7:
        v7[0] = 0LL;
        if ( (*(int (__fastcall **)(__int64, void *, _QWORD, __int64 *))(*(_QWORD *)v4 + 56LL))(v4, ppvOut, 0LL, v7) >= 0 )
        {
          propBag = 0LL;
          if ( (**(int (__fastcall ***)(__int64, const IID *, IPropertyBag **))v7[0])(v7[0], &stru_1805F4118, &propBag) >= 0 )
          {
            PSPropertyBag_WriteBOOL(propBag, L"AutoNavigated", 1);
            v6 = 0LL;
            if ( IUnknown_QueryService(punk, &guidService, &stru_1805F6168, &v6) >= 0
              && (*(int (__fastcall **)(void *, WCHAR *, __int64))(*(_QWORD *)v6 + 40LL))(v6, value, 260LL) >= 0 )
            {
              PSPropertyBag_WriteStr(propBag, L"Wordwheel", value);
            }
            sub_1800870B8((__int64 *)&v6);
          }
          sub_1800E2310((__int64 *)&propBag);
        }
        IUnknown_Exec(ppvOut, &qword_1805F65B0, 94LL);
        sub_1800870B8(v7);
        goto LABEL_15;
      }
      if ( (*(int (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, ppvOut, 0LL) >= 0
        && (*(int (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, ppvOut, 0LL) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 88LL))(ppvOut);
        goto LABEL_7;
      }
    }
LABEL_15:
    sub_1800870B8(&v4);
  }
  return sub_1800870B8((__int64 *)&ppvOut);
}
