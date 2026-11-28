/*
 * XREFs of sub_18051036C @ 0x18051036C
 * Callers:
 *     sub_1800F7EC0 @ 0x1800F7EC0 (sub_1800F7EC0.c)
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 * Callees:
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051036C(IUnknown *punk)
{
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  void *v5; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v6)(_QWORD, const IID *, IPropertyBag **); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v7[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR value[264]; // [rsp+60h] [rbp-A0h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(punk, &SID_STopLevelBrowser, &stru_1805F7780, &ppvOut) >= 0 )
  {
    v7[0] = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v7) >= 0 )
    {
      v6 = 0LL;
      if ( (*(int (__fastcall **)(__int64, void *, _QWORD, int (__fastcall ****)(_QWORD, const IID *, IPropertyBag **)))(*(_QWORD *)v7[0] + 56LL))(
             v7[0],
             ppvOut,
             0LL,
             &v6) >= 0 )
      {
        propBag = 0LL;
        if ( (**v6)(v6, &stru_1805F4118, &propBag) >= 0 )
        {
          PSPropertyBag_WriteBOOL(propBag, L"AutoNavigated", 1);
          v5 = 0LL;
          if ( IUnknown_QueryService(punk, &guidService, &stru_1805F6168, &v5) >= 0
            && (*(int (__fastcall **)(void *, WCHAR *, __int64))(*(_QWORD *)v5 + 40LL))(v5, value, 260LL) >= 0 )
          {
            PSPropertyBag_WriteStr(propBag, L"Wordwheel", value);
          }
          sub_1800870B8((__int64 *)&v5);
        }
        sub_1800E2310((__int64 *)&propBag);
      }
      sub_1800870B8((__int64 *)&v6);
    }
    sub_1800870B8(v7);
  }
  return sub_1800870B8((__int64 *)&ppvOut);
}
