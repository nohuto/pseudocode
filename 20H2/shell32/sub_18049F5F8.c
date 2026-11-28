/*
 * XREFs of sub_18049F5F8 @ 0x18049F5F8
 * Callers:
 *     sub_18049FAE4 @ 0x18049FAE4 (sub_18049FAE4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18049F5F8(IUnknown *punk, unsigned int a2, LARGE_INTEGER *a3)
{
  void *v6; // rbx
  int (__fastcall *v7)(void *, _QWORD, void *, __int64 *); // rdi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, __int64, IUnknown **); // rdi
  IUnknown *punkPropertyValue; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT ppropvar; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-10h]

  a3->QuadPart = 0LL;
  ppvOut = 0LL;
  sub_18001D3AC((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(punk, &stru_180646998, &stru_180646998, &ppvOut) >= 0 )
  {
    v12 = 0LL;
    v6 = ppvOut;
    v7 = *(int (__fastcall **)(void *, _QWORD, void *, __int64 *))(*(_QWORD *)ppvOut + 40LL);
    sub_18001D3AC(&v12);
    if ( v7(v6, a2, &unk_1805F6C58, &v12) >= 0 )
    {
      punkPropertyValue = 0LL;
      v8 = v12;
      v9 = *(int (__fastcall **)(__int64, __int64, IUnknown **))(*(_QWORD *)v12 + 48LL);
      sub_18001D3AC((__int64 *)&punkPropertyValue);
      v15 = 0LL;
      sub_1800B6C34((HSTRING_HEADER *)&ppropvar, L"XAMLHostHwnd", 0xDu, 0xCu);
      if ( v9(v8, v15, &punkPropertyValue) >= 0 )
      {
        ppropvar.vt = 0;
        if ( WinRTPropertyValueToPropVariant(punkPropertyValue, &ppropvar) >= 0 )
          *a3 = ppropvar.hVal;
        PropVariantClear(&ppropvar);
      }
      sub_18001D3AC((__int64 *)&punkPropertyValue);
    }
    sub_18001D3AC(&v12);
  }
  return sub_18001D3AC((__int64 *)&ppvOut);
}
