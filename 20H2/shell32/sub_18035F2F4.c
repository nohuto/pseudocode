/*
 * XREFs of sub_18035F2F4 @ 0x18035F2F4
 * Callers:
 *     sub_18035E350 @ 0x18035E350 (sub_18035E350.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_18035F2F4(__int64 a1, const WCHAR *a2)
{
  IUnknown *v2; // rcx
  BOOL v4; // ebx
  HRESULT v5; // eax
  BOOL v6; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(IUnknown **)(a1 + 216);
  v4 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v2, &stru_1805F5140, &stru_1805F4118, &ppvOut) >= 0 )
  {
    v5 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, a2, &value);
    v6 = value;
    if ( v5 < 0 )
      v6 = 1;
    value = v6;
    LOBYTE(v4) = !v6;
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, a2, v4);
  }
  sub_1800E2310((__int64 *)&ppvOut);
}
